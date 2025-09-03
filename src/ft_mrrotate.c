/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_mrrotate.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joaolive <joaolive@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/13 11:10:10 by joaolive          #+#    #+#             */
/*   Updated: 2025/08/21 09:25:10 by joaolive         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_mrrotate(t_dlist *lst, t_dlist *lmoves, char *mname)
{
	if (!lst || !lmoves || !mname)
		return (0);
	if (!ft_rrotate(lst))
		return (0);
	return (ft_record_moves(lmoves, mname));
}
