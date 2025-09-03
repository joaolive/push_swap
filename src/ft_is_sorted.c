/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_is_sorted.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joaolive <joaolive@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/19 10:56:45 by joaolive          #+#    #+#             */
/*   Updated: 2025/08/21 15:13:51 by joaolive         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_is_sorted(t_dlist *lst)
{
	t_dnode	*current;
	t_dnode	*next;

	if (lst->size == 1)
		return (1);
	current = lst->head;
	while (current)
	{
		next = current->next;
		if (next && *(int *)current->content > *(int *)next->content)
			return (0);
		current = current->next;
	}
	return (1);
}
