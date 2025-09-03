/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_mrotate_rr.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joaolive <joaolive@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/22 15:48:50 by joaolive          #+#    #+#             */
/*   Updated: 2025/08/22 15:52:46 by joaolive         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_mrotate_rr(t_dlist *lst_a, t_dlist *lst_b, t_dlist *lmoves, char *mname)
{
	if (!lst_a || !lst_b || !lmoves || !mname)
		return (0);
	if (!ft_rotate(lst_a) || !ft_rotate(lst_b))
		return (0);
	return (ft_record_moves(lmoves, mname));
}
