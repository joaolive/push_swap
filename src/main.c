/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joaolive <joaolive@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/15 15:49:24 by joaolive          #+#    #+#             */
/*   Updated: 2025/09/01 15:39:00 by joaolive         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>

static int	ft_clean_up(t_dlist **stack, t_dlist **moves)
{
	ft_dlstdestroy(stack, free);
	ft_dlstdestroy(moves, free);
	return (1);
}

static void	ft_printmoves(void *content)
{
	ft_printf("%s\n", (char *)content);
}

int	main(int argc, char **argv)
{
	t_dlist	*stack_a;
	t_dlist	*lst_moves;

	stack_a = ft_dlstinit();
	lst_moves = ft_dlstinit();
	if (!stack_a || !lst_moves)
		return (1);
	if (argc < 2)
	{
		ft_putendl_fd("Error", 2);
		return (ft_clean_up(&stack_a, &lst_moves));
	}
	if (!ft_process_args(stack_a, argc, argv))
	{
		ft_putendl_fd("Error", 2);
		return (ft_clean_up(&stack_a, &lst_moves));
	}
	if (!ft_is_sorted(stack_a))
		if (!ft_apply_strategy(stack_a, lst_moves))
			return (ft_clean_up(&stack_a, &lst_moves));
	ft_dlstiter(lst_moves, ft_printmoves);
	ft_clean_up(&stack_a, &lst_moves);
	return (0);
}
