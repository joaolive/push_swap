/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_final_rotation.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joaolive <joaolive@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/01 13:26:23 by joaolive          #+#    #+#             */
/*   Updated: 2025/09/01 13:26:31 by joaolive         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_final_rotation(t_dlist *lst_a, t_dlist *lmoves)
{
	t_dnode	*minor;
	ssize_t	i;

	if (!lst_a || !lst_a->head)
		return (1);
	minor = ft_find_minor(lst_a);
	if (lst_a->head == minor)
		return (1);
	i = ft_dlstget_node_index(lst_a, minor);
	if ((size_t)i <= lst_a->size / 2)
	{
		while (i-- > 0)
			ft_mrotate(lst_a, lmoves, "ra");
	}
	else
	{
		i = lst_a->size - i;
		while (i-- > 0)
			ft_mrrotate(lst_a, lmoves, "rra");
	}
	return (1);
}
