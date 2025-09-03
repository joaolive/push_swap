/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_main _bonus .c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joaolive <joaolive@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/01 15:24:24 by joaolive          #+#    #+#             */
/*   Updated: 2025/09/02 14:28:10 by joaolive         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

int	main(int argc, char **argv)
{
	t_dlist	*stack_a;
	t_dlist	*stack_b;

	if (argc < 2)
	{
		ft_putendl_fd("Error", 2);
		return (1);
	}
	stack_a = ft_dlstinit();
	stack_b = ft_dlstinit();
	if (!ft_process_args(stack_a, argc, argv)
		|| !ft_execute_moves(stack_a, stack_b))
	{
		ft_putendl_fd("Error", 2);
		ft_dlstdestroy(&stack_b, free);
		ft_dlstdestroy(&stack_a, free);
		return (1);
	}
	if (stack_b->size == 0 && ft_is_sorted(stack_a))
		ft_putendl_fd("OK", 1);
	else
		ft_putendl_fd("KO", 1);
	ft_dlstdestroy(&stack_a, free);
	ft_dlstdestroy(&stack_b, free);
	return (0);
}
