/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_mrrotate_rrr.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joaolive <joaolive@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/22 15:54:33 by joaolive          #+#    #+#             */
/*   Updated: 2025/08/30 12:14:15 by joaolive         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_mrrotate_rrr(t_dlist *lst_a, t_dlist *lst_b,
	t_dlist *lmoves, char *mname)
{
	if (!lst_a || !lst_b || !lmoves || !mname)
		return (0);
	if (!ft_rrotate(lst_a) || !ft_rrotate(lst_b))
		return (0);
	return (ft_record_moves(lmoves, mname));
}
