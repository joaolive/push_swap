/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_pop _bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joaolive <joaolive@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/13 11:22:48 by joaolive          #+#    #+#             */
/*   Updated: 2025/09/02 14:25:36 by joaolive         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

int	ft_pop(t_dlist *dst, t_dlist *src)
{
	t_dnode	*node;

	if (!dst || !src || !src->head)
		return (0);
	node = ft_dlstdetach_node(src, src->head);
	if (!node)
		return (0);
	return (ft_dlstinsert_node_at(dst, node, 0));
}
