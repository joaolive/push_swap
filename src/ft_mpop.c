/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_mpop.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joaolive <joaolive@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/21 10:59:11 by joaolive          #+#    #+#             */
/*   Updated: 2025/08/21 11:01:59 by joaolive         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_mpop(t_dlist *dst, t_dlist *src, t_dlist *lmoves, char *mname)
{
	if (!ft_pop(dst, src))
		return (0);
	return (ft_record_moves(lmoves, mname));
}
