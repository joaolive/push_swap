/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_find_major.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joaolive <joaolive@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/21 09:17:23 by joaolive          #+#    #+#             */
/*   Updated: 2025/08/21 15:13:51 by joaolive         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_dnode	*ft_find_major(t_dlist *lst)
{
	t_dnode	*current;
	t_dnode	*major;

	if (!lst || !lst->head)
		return (NULL);
	current = lst->head;
	major = current;
	while (current)
	{
		if (*(int *)current->content > *(int *)major->content)
			major = current;
		current = current->next;
	}
	return (major);
}
