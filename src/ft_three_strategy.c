/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_three_strategy.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joaolive <joaolive@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/20 15:49:48 by joaolive          #+#    #+#             */
/*   Updated: 2025/08/30 11:58:21 by joaolive         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_three_strategy(t_dlist *lst, t_dlist *lmoves)
{
	t_dnode	*major;
	size_t	major_i;

	if (!lst || lst->size != 3 || !lmoves)
		return (0);
	major = ft_find_major(lst);
	major_i = ft_dlstget_node_index(lst, major);
	if (major_i == 0)
		ft_mrotate(lst, lmoves, "ra");
	if (major_i == 1)
		ft_mrrotate(lst, lmoves, "rra");
	if (*(int *)lst->head->content > *(int *)lst->head->next->content)
		ft_mswap(lst, lmoves, "sa");
	return (1);
}
