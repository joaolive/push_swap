/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_find_minor.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joaolive <joaolive@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/21 09:19:01 by joaolive          #+#    #+#             */
/*   Updated: 2025/08/21 15:13:51 by joaolive         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_dnode	*ft_find_minor(t_dlist *lst)
{
	t_dnode	*current;
	t_dnode	*minor;

	if (!lst || !lst->head)
		return (NULL);
	current = lst->head;
	minor = current;
	while (current)
	{
		if (*(int *)current->content < *(int *)minor->content)
			minor = current;
		current = current->next;
	}
	return (minor);
}
