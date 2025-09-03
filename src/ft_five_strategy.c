/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_five_strategy.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joaolive <joaolive@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/21 10:32:53 by joaolive          #+#    #+#             */
/*   Updated: 2025/08/30 11:58:19 by joaolive         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	ft_push_min_b(t_dlist *lst_a, t_dlist *lst_b, t_dlist *lmoves)
{
	t_dnode	*minor;
	ssize_t	i;

	minor = ft_find_minor(lst_a);
	i = ft_dlstget_node_index(lst_a, minor);
	if ((size_t)i <= lst_a->size / 2)
	{
		while (i--)
			ft_mrotate(lst_a, lmoves, "ra");
	}
	else
	{
		i = lst_a->size - i;
		while (i--)
			ft_mrrotate(lst_a, lmoves, "rra");
	}
	ft_mpop(lst_b, lst_a, lmoves, "pb");
}

int	ft_five_strategy(t_dlist *lst_a, t_dlist *lmoves)
{
	t_dlist	*lst_b;

	if (!lst_a || !(lst_a->size >= 4 && lst_a->size <= 5) || !lmoves)
		return (0);
	lst_b = ft_dlstinit();
	if (!lst_b)
		return (0);
	while (lst_a->size != 3)
		ft_push_min_b(lst_a, lst_b, lmoves);
	ft_three_strategy(lst_a, lmoves);
	while (lst_b->size > 0)
		ft_mpop(lst_a, lst_b, lmoves, "pa");
	ft_dlstdestroy(&lst_b, NULL);
	return (1);
}
