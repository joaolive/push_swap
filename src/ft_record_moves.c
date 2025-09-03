/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_record_moves.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joaolive <joaolive@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/19 14:23:09 by joaolive          #+#    #+#             */
/*   Updated: 2025/08/20 16:39:01 by joaolive         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_record_moves(t_dlist *lmoves, char *mname)
{
	char	*mcopy;

	if (!lmoves || !mname)
		return (0);
	mcopy = ft_strdup(mname);
	if (!mcopy)
		return (0);
	if (!ft_dlstpush_back(lmoves, mcopy))
	{
		free(mcopy);
		return (0);
	}
	return (1);
}
