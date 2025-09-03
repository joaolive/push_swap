/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rrotate_rrr _bonus.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joaolive <joaolive@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/01 16:41:36 by joaolive          #+#    #+#             */
/*   Updated: 2025/09/02 14:25:37 by joaolive         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

int	ft_rrotate_rrr(t_dlist *lst_a, t_dlist *lst_b)
{
	int	success_a;
	int	success_b;

	if (!lst_a || !lst_b)
		return (0);
	success_a = 1;
	success_b = 1;
	if (lst_a->size > 1)
		success_a = ft_rrotate(lst_a);
	if (lst_b->size > 1)
		success_b = ft_rrotate(lst_b);
	if (!success_a || !success_b)
		return (0);
	return (1);
}
