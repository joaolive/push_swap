/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_diff_dir.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joaolive <joaolive@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/22 17:27:44 by joaolive          #+#    #+#             */
/*   Updated: 2025/08/30 12:14:01 by joaolive         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_diff_dir(t_move *plan, t_dlist *lst_a,
	t_dlist *lst_b, t_dlist *lmoves)
{
	if (!plan || !lst_a || !lst_b || !lmoves)
		return ;
	if (plan->dir_a == ROTATE)
	{
		while (plan->cost_a--)
			ft_mrotate(lst_a, lmoves, "ra");
	}
	else
	{
		while (plan->cost_a--)
			ft_mrrotate(lst_a, lmoves, "rra");
	}
	if (plan->dir_b == ROTATE)
	{
		while (plan->cost_b--)
			ft_mrotate(lst_b, lmoves, "rb");
	}
	else
	{
		while (plan->cost_b--)
			ft_mrrotate(lst_b, lmoves, "rrb");
	}
}
