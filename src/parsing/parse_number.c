/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_number.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-jana <mel-jana@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 14:39:56 by mel-jana          #+#    #+#             */
/*   Updated: 2026/12/12 01:49:24 by mel-jana         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <limits.h>

int	parse_number(const char **input, int *value)
{
	long	number;
	int			sign;

	sign = 1;
	if (**input == '-')
		sign = -1;
	if (**input == '-' || **input == '+')
		(*input)++;
	if (**input < '0' || **input > '9')
		return (1);
	number = 0;
	while (**input >= '0' && **input <= '9')
	{
		number = number * 10 + (**input - '0');
		if (number * sign < -2147483648 || number * sign > 2147483647)
			return (1);
		(*input)++;
	}
	*value = (int)(number * sign);
	return (0);
}
