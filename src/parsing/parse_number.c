/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_number.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-jana <mel-jana@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 14:39:56 by mel-jana          #+#    #+#             */
/*   Updated: 2026/12/03 14:59:14 by mel-jana         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int parse_number(char *str, int *value)
{
    long num;
    int sign;

    num = 0;
    sign = 1;
    if (*str == '-' || *str == '+')
    {
        if (*str == '-')
            sign = -1;
        str++;
    }
    while (*str)
    {
        if (*str < '0' || *str > '9')
            return (1);
        num = num * 10 + (*str - '0');
        if (num * sign < -2147483648 || num * sign > 2147483647)
            return (1);
        str++;
    }
    *value = (int)(num * sign);
    return (0);
}
