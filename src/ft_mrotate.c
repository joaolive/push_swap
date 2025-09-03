/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_mrotate.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joaolive <joaolive@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/13 10:56:18 by joaolive          #+#    #+#             */
/*   Updated: 2025/08/21 09:24:07 by joaolive         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_mrotate(t_dlist *lst, t_dlist *lmoves, char *mname)
{
	if (!lst || !lmoves || !mname)
		return (0);
	if (!ft_rotate(lst))
		return (0);
	return (ft_record_moves(lmoves, mname));
}
