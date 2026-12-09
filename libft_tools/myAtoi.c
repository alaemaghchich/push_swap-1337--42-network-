/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   myAtoi.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amaghchi <amaghchi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 05:33:16 by amaghchi          #+#    #+#             */
/*   Updated: 2026/12/08 05:34:01 by amaghchi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	myAtoi(char *s, int *value)
{
	int i;
	int sign;
	long res;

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