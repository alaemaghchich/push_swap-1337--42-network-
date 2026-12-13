/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_algo.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amaghchi <amaghchi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 20:26:07 by amaghchi          #+#    #+#             */
/*   Updated: 2026/12/13 11:14:22 by amaghchi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	is_force(int i, char **split, int *algo)
{

	if (CMP(split[i], "--simple") == 1)
		return (*algo = 1, 1);
	else if (CMP(split[i], "--medium") == 1)
		return (*algo = 2, 1);
	else if (CMP(split[i], "--complex") == 1)
		return (*algo = 3, 1);
	return (0);
}
