/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   split_arg.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amaghchi <amaghchi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 04:19:20 by amaghchi          #+#    #+#             */
/*   Updated: 2026/12/18 05:02:03 by amaghchi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static size_t	count_words(char *str, char c)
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

static char	*ft_substr(char *str, size_t start, size_t len)
{
	char	*sub;
	size_t	i;
	size_t	lenght;

	lenght = 0;
	while (str[lenght])
		lenght++;
	if (len > lenght - start)
		len = lenght - start;
	i = 0;
	sub = malloc(sizeof(char) * (len + 1));
	if (!sub)
		return (NULL);
	while (str[start] && i < len)
		sub[i++] = str[start++];
	sub[i] = '\0';
	return (sub);
}

static int	freedom(char **split, size_t i)
{
	while (i)
		free(split[--i]);
	free(split);
	return (0);
}

static size_t	fill(char **split, char *s, char c, int *error)
{
	size_t	start;
	size_t	end;
	size_t	i;

	start = 0;
	i = 0;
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
			*error = 1;
			return (freedom(split, i));
		}
		start = end;
		i++;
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
	split = malloc(sizeof(char *) * (words + 1));
	if (!split)
		return (NULL);
	error = 0;
	i = fill(split, s, c, &error);
	if (error)
		return (NULL);
	split[i] = NULL;
	return (split);
}
