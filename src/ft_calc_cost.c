/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calc_cost.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joaolive <joaolive@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/19 17:54:48 by joaolive          #+#    #+#             */
/*   Updated: 2025/09/01 13:20:27 by joaolive         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static t_move	*ft_init_move(void)
{
	t_move	*move;

	move = malloc(sizeof(t_move));
	if (!move)
		return (NULL);
	move->cost_a = -1;
	move->dir_a = UNDEFINED;
	move->cost_b = -1;
	move->dir_b = UNDEFINED;
	move->optimized_cost = -1;
	return (move);
}

static int	ft_calc_a(t_dlist *lst_a,
	t_dnode *node, t_move *move)
{
	ssize_t	i;

	if (!lst_a || !lst_a->head || !node || !move)
		return (0);
	i = ft_dlstget_node_index(lst_a, node);
	if (i == -1)
		return (0);
	if ((size_t)i <= lst_a->size / 2)
	{
		move->cost_a = i;
		move->dir_a = ROTATE;
	}
	else
	{
		move->cost_a = lst_a->size - i;
		move->dir_a = RROTATE;
	}
	return (1);
}

static int	ft_calc_b(t_dlist *lst_b,
	t_dnode *node, t_move *move)
{
	t_dnode	*target;
	ssize_t	i;

	target = ft_find_target(lst_b, node);
	if (!target)
	{
		move->cost_b = 0;
		move->dir_b = ROTATE;
		return (1);
	}
	i = ft_dlstget_node_index(lst_b, target);
	if (i == -1)
		return (0);
	if ((size_t)i <= lst_b->size / 2)
	{
		move->cost_b = i;
		move->dir_b = ROTATE;
	}
	else
	{
		move->cost_b = lst_b->size - i;
		move->dir_b = RROTATE;
	}
	return (1);
}

t_move	*ft_calc_cost(t_dlist *lst_a, t_dlist *lst_b, t_dnode *node)
{
	t_move	*move;

	move = ft_init_move();
	if (!move)
		return (NULL);
	if (!ft_calc_a(lst_a, node, move) || !ft_calc_b(lst_b, node, move))
	{
		free(move);
		return (NULL);
	}
	if (move->dir_a == move->dir_b)
	{
		if (move->cost_a > move->cost_b)
			move->optimized_cost = move->cost_a;
		else
			move->optimized_cost = move->cost_b;
	}
	else
		move->optimized_cost = move->cost_a + move->cost_b;
	return (move);
}
