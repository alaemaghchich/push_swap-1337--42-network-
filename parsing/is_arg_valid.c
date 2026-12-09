/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   is _arg_valid.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amaghchi <amaghchi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 05:31:58 by amaghchi          #+#    #+#             */
/*   Updated: 2026/12/08 05:48:14 by amaghchi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	is_arg_valid(char *str)
{
	int	i;
	int	has_digit;

	if (!str)
		return (0);
	i = 0;
	has_digit = 0;
	while (str[i])
	{
		if (str[i] == ' ')
			i++;
		else
		{
			if (str[i] == '+' || str[i] == '-')
				i++;
			if (str[i] < '0' || str[i] > '9')
				return (0);
			while (str[i] >= '0' && str[i] <= '9')
			{
				has_digit = 1;
				i++;
			}
			if (str[i] && str[i] != ' ')
				return (0);
		}
	}
	return (has_digit);
}