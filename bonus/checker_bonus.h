/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker _bonus.h                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joaolive <joaolive@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/01 17:27:50 by joaolive          #+#    #+#             */
/*   Updated: 2025/09/02 14:27:35 by joaolive         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CHECKER_BONUS_H
# define CHECKER_BONUS_H

# include "../include/push_swap.h"

int	ft_execute_moves(t_dlist *lst_a, t_dlist *lst_b);
int	ft_is_sorted(t_dlist *lst);
int	ft_pop(t_dlist *dst, t_dlist *src);
int	ft_process_args(t_dlist *lst, int argc, char **argv);
int	ft_rotate_rr(t_dlist *lst_a, t_dlist *lst_b);
int	ft_rotate(t_dlist *lst);
int	ft_rrotate_rrr(t_dlist *lst_a, t_dlist *lst_b);
int	ft_rrotate(t_dlist *lst);
int	ft_swap_ss(t_dlist *lst_a, t_dlist *lst_b);
int	ft_swap(t_dlist *lst);
int	ft_validate(char **split);

#endif
