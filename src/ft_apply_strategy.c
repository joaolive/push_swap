/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_apply_strategy.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joaolive <joaolive@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/19 10:54:30 by joaolive          #+#    #+#             */
/*   Updated: 2025/08/21 10:32:36 by joaolive         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_apply_strategy(t_dlist *lst, t_dlist *lmoves)
{
	if (!lst || !lst->head || !lmoves)
		return (0);
	if (lst->size == 2)
		return (ft_two_strategy(lst, lmoves));
	if (lst->size == 3)
		return (ft_three_strategy(lst, lmoves));
	if (lst->size <= 5)
		return (ft_five_strategy(lst, lmoves));
	return (ft_general_strategy(lst, lmoves));
}
