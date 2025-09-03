/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_swap.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joaolive <joaolive@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/21 09:20:45 by joaolive          #+#    #+#             */
/*   Updated: 2025/08/21 15:18:59 by joaolive         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_swap(t_dlist *lst)
{
	t_dnode	*node;

	if (!lst || lst->size < 2)
		return (0);
	node = ft_dlstdetach_node(lst, lst->head);
	if (!node)
		return (0);
	return (ft_dlstinsert_node_at(lst, node, 1));
}
