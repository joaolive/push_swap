/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_equal_dir.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joaolive <joaolive@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/22 16:55:30 by joaolive          #+#    #+#             */
/*   Updated: 2025/08/30 11:56:53 by joaolive         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	ft_rotate_dir(t_move *plan, t_dlist *lst_a,
	t_dlist *lst_b, t_dlist *lmoves)
{
	if (!plan || !lst_a || !lst_b || !lmoves)
		return ;
	while (plan->cost_a > 0 && plan->cost_b > 0)
	{
		ft_mrotate_rr(lst_a, lst_b, lmoves, "rr");
		plan->cost_a--;
		plan->cost_b--;
	}
	while (plan->cost_a > 0)
	{
		ft_mrotate(lst_a, lmoves, "ra");
		plan->cost_a--;
	}
	while (plan->cost_b > 0)
	{
		ft_mrotate(lst_b, lmoves, "rb");
		plan->cost_b--;
	}
}

static void	ft_rrotate_dir(t_move *plan, t_dlist *lst_a,
	t_dlist *lst_b, t_dlist *lmoves)
{
	if (!plan || !lst_a || !lst_b || !lmoves)
		return ;
	while (plan->cost_a > 0 && plan->cost_b > 0)
	{
		ft_mrrotate_rrr(lst_a, lst_b, lmoves, "rrr");
		plan->cost_a--;
		plan->cost_b--;
	}
	while (plan->cost_a > 0)
	{
		ft_mrrotate(lst_a, lmoves, "rra");
		plan->cost_a--;
	}
	while (plan->cost_b > 0)
	{
		ft_mrrotate(lst_b, lmoves, "rrb");
		plan->cost_b--;
	}
}

void	ft_equal_dir(t_move *plan, t_dlist *lst_a,
	t_dlist *lst_b, t_dlist *lmoves)
{
	if (!plan || !lst_a || !lst_b || !lmoves)
		return ;
	if (plan->dir_a == ROTATE)
		ft_rotate_dir(plan, lst_a, lst_b, lmoves);
	else
		ft_rrotate_dir(plan, lst_a, lst_b, lmoves);
}
