/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_find_upper_bound.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joaolive <joaolive@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/01 13:24:12 by joaolive          #+#    #+#             */
/*   Updated: 2025/09/01 13:24:58 by joaolive         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_dnode	*ft_find_upper_bound(t_dnode *node_b, t_dlist *lst_a)
{
	t_dnode	*curr;
	t_dnode	*best_target;

	if (!lst_a || !lst_a->head)
		return (NULL);
	curr = lst_a->head;
	best_target = NULL;
	while (curr)
	{
		if (*(int *)curr->content > *(int *)node_b->content)
		{
			if (best_target == NULL
				|| *(int *)curr->content < *(int *)best_target->content)
				best_target = curr;
		}
		curr = curr->next;
	}
	if (best_target == NULL)
		best_target = ft_find_minor(lst_a);
	return (best_target);
}
