/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_general_strategy.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joaolive <joaolive@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/24 09:02:40 by joaolive          #+#    #+#             */
/*   Updated: 2025/09/01 14:51:50 by joaolive         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	ft_prepare_back(t_dnode *upper, t_dlist *lst_a, t_dlist *lmoves)
{
	ssize_t	i;

	i = ft_dlstget_node_index(lst_a, upper);
	if (i == -1)
		return ;
	if ((size_t)i <= lst_a->size / 2)
		while (i--)
			ft_mrotate(lst_a, lmoves, "ra");
	else
	{
		i = lst_a->size - i;
		while (i--)
			ft_mrrotate(lst_a, lmoves, "rra");
	}
}

static int	ft_push_to_b(t_dlist *lst_a, t_dlist *lst_b, t_dlist *lmoves)
{
	t_move	*cheapest;

	while (lst_b->size != 2 && lst_a->size > 3)
		ft_mpop(lst_b, lst_a, lmoves, "pb");
	while (lst_a->size > 3)
	{
		cheapest = ft_find_cheapest_move(lst_a, lst_b);
		if (!cheapest)
			return (0);
		ft_run_plan(cheapest, lst_a, lst_b, lmoves);
		free(cheapest);
	}
	return (1);
}

static void	ft_push_back_to_a(t_dlist *lst_a, t_dlist *lst_b, t_dlist *lmoves)
{
	t_dnode	*upper;

	while (lst_b->size > 0)
	{
		upper = ft_find_upper_bound(lst_b->head, lst_a);
		ft_prepare_back(upper, lst_a, lmoves);
		ft_mpop(lst_a, lst_b, lmoves, "pa");
	}
}

int	ft_general_strategy(t_dlist *lst_a, t_dlist *lmoves)
{
	t_dlist	*lst_b;

	if (!lst_a || !lst_a->head || !lmoves)
		return (0);
	lst_b = ft_dlstinit();
	if (!lst_b)
		return (0);
	if (!ft_push_to_b(lst_a, lst_b, lmoves))
	{
		ft_dlstdestroy(&lst_b, NULL);
		return (0);
	}
	ft_three_strategy(lst_a, lmoves);
	ft_push_back_to_a(lst_a, lst_b, lmoves);
	ft_final_rotation(lst_a, lmoves);
	ft_dlstdestroy(&lst_b, NULL);
	return (1);
}
