/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libft_tools.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amaghchi <amaghchi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 19:49:05 by amaghchi          #+#    #+#             */
/*   Updated: 2026/12/06 14:54:58 by amaghchi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	myAtoi(char *s, int *value)
{
	int		i;
	int		sign;
	long	res;

	(1) && (i = 0, sign = 1, res = 0);
	if (s[i] == '+' || s[i] == '-')
	{
		if (s[i] == '-')
			sign *= -1;
		i++;
	}
	if (!s[i])
		return (0);
	while (s[i])
	{
		if (s[i] < '0' || s[i] > '9')
			return (0);
		else
			res = res * 10 + (s[i++] - 48);
		if ((sign == 1 && res > MAX) || (sign == -1 && -res < MIN))
			return (0);
	}
	*value = (int)(res * sign);
	return (1);
}
int	ft_strcmp(char *s1, char *s2)
{
	int	i;

	if (!s1 || !s2)
		return (0);
	i = 0;
	while (s1[i] && s2[i])
	{
		if (s1[i] != s2[i])
			return (-1);
		i++;
	}
	if (s1[i] != s2[i])
		return (-1);
	return (1);
}
