/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_algo.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amaghchi <amaghchi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 20:26:07 by amaghchi          #+#    #+#             */
/*   Updated: 2026/12/07 13:40:06 by amaghchi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	is_force_set_in_last_arg(int i, char **av)
{
	if (CMP(av[i], "--simple") == 1 || CMP(av[i], "--medium") == 1 || CMP(av[i],
			"--complex") == 1)
		return (1);
	return (0);
}
// int	check_algo(int i, char **av)
// {
//     if (!is_force_set_in_last_arg(i , av))
//         return (0)
//     else
// }