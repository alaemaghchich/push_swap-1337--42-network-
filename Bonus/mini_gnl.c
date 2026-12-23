/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   mini_gnl.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amaghchi <amaghchi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 09:07:59 by amaghchi          #+#    #+#             */
/*   Updated: 2026/12/23 10:34:50 by amaghchi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "bonus.h"

int	mini_gnl_to_read_ops(t_stack *a, t_stack *b, t_op *op)
{
	char gnl[4];
	char character;
	int i;
	ssize_t byte;

	byte = read(0, &character, 1);
	i = 0;
	while (byte > 0)
	{
		if (character == '\n')
		{
			gnl[i] = '\0';
			if (!exec_ops(gnl, a, b, op))
				return (0);
			i = 0;
		}
		else
		{
			if (i >= 3)
				return (0);
			gnl[i++] = character;
		}
		byte = read(0, &character, 1);
	}
	if (byte < 0)
		return (0);
	if (i > 0)
	{
		gnl[i] = '\0';
		if (!exec_ops(gnl, a, b, op))
			return (0);
	}
	return (1);
}