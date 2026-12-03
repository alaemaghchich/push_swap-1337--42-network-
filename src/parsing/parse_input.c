/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_input.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-jana <mel-jana@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 12:24:12 by mel-jana          #+#    #+#             */
/*   Updated: 2026/12/03 15:02:07 by mel-jana         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int parse_input(int argc, char **argv, t_stack *stack_a)
{
    int i;
    int temp_res;
    int value;

    if (check_duplicate(argc, argv))
        return (1);
    i = 0;
    stack_init(stack_a);
    while (++i < argc)
    {
        temp_res = parse_number(argv[i], &value);
        if (temp_res)
        {
            stack_free(stack_a);
            return (1);
        }
        t_node *new_node = stack_new_node(value);
        stack_add_back(stack_a, new_node);
    }
    return 0;
}
