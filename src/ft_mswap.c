/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_mswap.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joaolive <joaolive@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/13 09:50:28 by joaolive          #+#    #+#             */
/*   Updated: 2025/08/21 09:20:41 by joaolive         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_mswap(t_dlist *lst, t_dlist *lmoves, char *mname)
{
	if (!ft_swap(lst))
		return (0);
	return (ft_record_moves(lmoves, mname));
}
