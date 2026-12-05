/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checkErr.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amaghchi <amaghchi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 11:36:22 by amaghchi          #+#    #+#             */
/*   Updated: 2026/12/05 14:14:53 by amaghchi         ###   ########.fr       */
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
static int	check_duplecate(int ac, char **av)
{
	int	i;
	int	j;
	int	i_value;
	int	j_value;

	i = 1;
	while (i < ac - 1)
	{
		if (!myAtoi(av[i], &i_value))
			return (0);
		j = i + 1;
		while (j < ac)
		{
			if (!myAtoi(av[j], &j_value))
				return (0);
			if (i_value == j_value)
				return (0);
			j++;
		}
		i++;
	}
	return (1);
}
int	checkError(int ac, char **av)
{
	if (!check_duplecate(ac, av))
		return (0);
	return (1);
}
int	main(int ac, char **av)
{
	if (!checkError(ac, av))
	{
		ft_printf("%s\n", "Error");
		exit(EXIT_FAILURE);
	}
	else
		ft_printf("sucesses\n");
}