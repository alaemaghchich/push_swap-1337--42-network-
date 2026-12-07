/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checkErr.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amaghchi <amaghchi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 11:36:22 by amaghchi          #+#    #+#             */
/*   Updated: 2026/12/07 11:32:01 by amaghchi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"


static int	check_duplecate(int ac, char **av)
{
	int	i;
	int	j;
	int	i_value;
	int	j_value;

	i = 1;
	while (i < ac)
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
// static is_num(int ac , char **av)
// {
// 	int i = 0;
// 	if (av[ac - 1][i] == '-' || av[ac - 1][i] == '+')
// 		i++;
// 	while (av[ac - 1][i])
// 	{
// 		if (av[ac - 1][i] == '-' || av[ac - 1][i] == '+' || av[ac - 1][i] < '0' || av[ac - 1][i] > '9')
// 			return (0);
// 		i++;
// 	}
// 	return (1);
// }
int	checkError(int ac, char **av)
{
	if (!check_duplecate(ac, av))
		return (0);
	return (1);
}
// int	main(int ac, char **av)
// {
// 	if (!checkError(ac, av))
// 	{
// 		ft_printf("%s\n", "Error");
// 		exit(EXIT_FAILURE);
// 	}
// 	else
// 		ft_printf("sucesses\n");
// }