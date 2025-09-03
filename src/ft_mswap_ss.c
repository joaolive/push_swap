/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_mswap_ss.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joaolive <joaolive@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/01 16:24:46 by joaolive          #+#    #+#             */
/*   Updated: 2025/09/01 16:25:38 by joaolive         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_mswap_ss(t_dlist *lst_a, t_dlist *lst_b, t_dlist *lmoves, char *mname)
{
	if (!lst_a || !lst_b || !lmoves || !mname)
		return (0);
	if (!ft_swap(lst_a) || !ft_swap(lst_b))
		return (0);
	return (ft_record_moves(lmoves, mname));
}
