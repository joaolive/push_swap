/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_two_strategy.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joaolive <joaolive@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/20 17:39:42 by joaolive          #+#    #+#             */
/*   Updated: 2025/08/20 17:43:08 by joaolive         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_two_strategy(t_dlist *lst, t_dlist *lmoves)
{
	if (!lst || lst->size != 2 || !lmoves)
		return (0);
	return (ft_mswap(lst, lmoves, "sa"));
}
