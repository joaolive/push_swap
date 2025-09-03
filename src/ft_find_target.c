/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_find_target.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joaolive <joaolive@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/20 14:17:16 by joaolive          #+#    #+#             */
/*   Updated: 2025/08/21 15:13:51 by joaolive         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_dnode	*ft_find_target(t_dlist *stack_b, t_dnode *node_a)
{
	t_dnode	*curr;
	t_dnode	*target;

	if (!node_a || !stack_b || !stack_b->head)
		return (NULL);
	curr = stack_b->head;
	target = NULL;
	while (curr)
	{
		if (*(int *)curr->content < *(int *)node_a->content)
		{
			if (target == NULL
				|| (*(int *)curr->content > *(int *)target->content))
				target = curr;
		}
		curr = curr->next;
	}
	if (!target)
		target = ft_find_major(stack_b);
	return (target);
}
