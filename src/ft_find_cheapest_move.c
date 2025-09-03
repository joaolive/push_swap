/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_find_cheapest_move.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joaolive <joaolive@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/01 14:37:37 by joaolive          #+#    #+#             */
/*   Updated: 2025/09/01 14:38:40 by joaolive         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static t_move	*ft_update_cheapest(t_move *cheapest, t_dnode *node,
	t_dlist *lst_a, t_dlist *lst_b)
{
	t_move	*current_node;

	current_node = ft_calc_cost(lst_a, lst_b, node);
	if (!current_node)
	{
		free(cheapest);
		return (NULL);
	}
	if (current_node->optimized_cost < cheapest->optimized_cost)
	{
		free(cheapest);
		return (current_node);
	}
	else
	{
		free(current_node);
		return (cheapest);
	}
}

t_move	*ft_find_cheapest_move(t_dlist *lst_a, t_dlist *lst_b)
{
	t_dnode	*current_node;
	t_move	*cheapest;

	if (!lst_a || !lst_a->head || !lst_b)
		return (NULL);
	current_node = lst_a->head->next;
	cheapest = ft_calc_cost(lst_a, lst_b, lst_a->head);
	if (!cheapest)
		return (NULL);
	while (current_node)
	{
		cheapest = ft_update_cheapest(cheapest, current_node, lst_a, lst_b);
		if (!cheapest)
			return (NULL);
		current_node = current_node->next;
	}
	return (cheapest);
}
