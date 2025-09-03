/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_run_plan.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joaolive <joaolive@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/22 16:12:06 by joaolive          #+#    #+#             */
/*   Updated: 2025/08/31 09:45:12 by joaolive         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_run_plan(t_move *plan, t_dlist *lst_a,
	t_dlist *lst_b, t_dlist *lmoves)
{
	if (!plan || !lst_a || !lst_b || !lst_b->head || !lmoves)
		return ;
	if (plan->dir_a == plan->dir_b)
		ft_equal_dir(plan, lst_a, lst_b, lmoves);
	else
		ft_diff_dir(plan, lst_a, lst_b, lmoves);
	ft_mpop(lst_b, lst_a, lmoves, "pb");
}
