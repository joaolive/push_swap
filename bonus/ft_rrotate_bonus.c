/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rrotate _bonus.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joaolive <joaolive@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/21 09:24:58 by joaolive          #+#    #+#             */
/*   Updated: 2025/09/02 14:25:37 by joaolive         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

int	ft_rrotate(t_dlist *lst)
{
	t_dnode	*node;

	if (!lst || lst->size < 2)
		return (0);
	node = ft_dlstdetach_node(lst, lst->tail);
	if (!node)
		return (0);
	return (ft_dlstpush_node_front(lst, node));
}
