/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   split_arg.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amaghchi <amaghchi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 04:19:20 by amaghchi          #+#    #+#             */
/*   Updated: 2026/12/09 17:37:59 by amaghchi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

size_t	ft_strlen(char *str)
{
	size_t	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

size_t	count_words(char *str, char c)
{
	size_t	word;
	size_t	i;

	word = 0;
	i = 0;
	while (str[i])
	{
		if (str[i] != c && (str[i + 1] == c || !str[i + 1]))
			word++;
		i++;
	}
	return (word);
}
char	*ft_substr(char *str, size_t start, size_t len)
{
	char	*sub;
	size_t		i;

	if (len > ft_strlen(str) - start)
		len = ft_strlen(str) - start;
	i = 0;
	sub = malloc(sizeof(char) * (len + 1));
	if (!sub)
		return (NULL);
	while (str[start] && i < len)
		sub[i++] = str[start++];
	sub[i] = '\0';
	return (sub);
}

void	freedom(char **split, size_t i)
{
	while (i)
		free(split[--i]);
	free(split);
}

static size_t	fill(char **split, char *s, char c, int *error)
{
	size_t	start;
	size_t	end;
	size_t	i;

	(1) && (start = 0, i = 0, *error = 0);
	while (s[start])
	{
		while (s[start] && s[start] == c)
			start++;
		if (!s[start])
			break ;
		end = start;
		while (s[end] && s[end] != c)
			end++;
		split[i] = ft_substr(s, start, (end - start));
		if (!split[i])
		{
			freedom(split, i);
			*error = 1;
			return (0);
		}
		(1) && (start = end, i++);
	}
	return (i);
}

char	**ft_split(char *s, char c)
{
	size_t	i;
	char	**split;
	int		error;
	ssize_t	words;

	if (!s)
		return (NULL);
	words = count_words(s, c);
	if (words == -1)
		return (NULL);
	split = malloc(sizeof(char *) * (words + 1));
	if (!split)
		return (NULL);
	i = fill(split, s, c, &error);
	if (error)
		return (NULL);
	split[i] = NULL;
	return (split);
}
