/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_execute_moves _bonus.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joaolive <joaolive@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/01 15:58:17 by joaolive          #+#    #+#             */
/*   Updated: 2025/09/02 14:25:36 by joaolive         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

static int	ft_dispatch_move(char *move, t_dlist *stack_a, t_dlist *stack_b)
{
	if (ft_strcmp(move, "sa") == 0)
		return (ft_swap(stack_a));
	else if (ft_strcmp(move, "sb") == 0)
		return (ft_swap(stack_b));
	else if (ft_strcmp(move, "ss") == 0)
		return (ft_swap_ss(stack_a, stack_b));
	else if (ft_strcmp(move, "ra") == 0)
		return (ft_rotate(stack_a));
	else if (ft_strcmp(move, "rb") == 0)
		return (ft_rotate(stack_b));
	else if (ft_strcmp(move, "rr") == 0)
		return (ft_rotate_rr(stack_a, stack_b));
	else if (ft_strcmp(move, "rra") == 0)
		return (ft_rrotate(stack_a));
	else if (ft_strcmp(move, "rrb") == 0)
		return (ft_rrotate(stack_b));
	else if (ft_strcmp(move, "rrr") == 0)
		return (ft_rrotate_rrr(stack_a, stack_b));
	else if (ft_strcmp(move, "pb") == 0)
		return (ft_pop(stack_b, stack_a));
	else if (ft_strcmp(move, "pa") == 0)
		return (ft_pop(stack_a, stack_b));
	else
		return (0);
}

int	ft_execute_moves(t_dlist *lst_a, t_dlist *lst_b)
{
	char	*line;
	size_t	len;

	line = get_next_line(0);
	while (line != NULL)
	{
		len = ft_strlen(line);
		if (len && line[len - 1] == '\n')
			line[len - 1] = '\0';
		if (!ft_dispatch_move(line, lst_a, lst_b))
		{
			free(line);
			return (0);
		}
		free(line);
		line = get_next_line(0);
	}
	return (1);
}
