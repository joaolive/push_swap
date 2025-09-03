/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joaolive <joaolive@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/13 09:51:06 by joaolive          #+#    #+#             */
/*   Updated: 2025/09/01 16:26:24 by joaolive         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "../deps/libft/include/libft.h"

typedef enum e_dir
{
	ROTATE,
	RROTATE,
	UNDEFINED
}	t_dir;

typedef struct s_move
{
	ssize_t		cost_a;
	t_dir		dir_a;
	ssize_t		cost_b;
	t_dir		dir_b;
	ssize_t		optimized_cost;
}	t_move;

t_move	*ft_calc_cost(t_dlist *lst_a, t_dlist *lst_b, t_dnode *node);
t_move	*ft_find_cheapest_move(t_dlist *lst_a, t_dlist *lst_b);
t_dnode	*ft_find_major(t_dlist *lst);
t_dnode	*ft_find_minor(t_dlist *lst);
t_dnode	*ft_find_upper_bound(t_dnode *node_b, t_dlist *lst_a);
t_dnode	*ft_find_target(t_dlist *lst_b, t_dnode *node_a);

int		ft_two_strategy(t_dlist *lst, t_dlist *lmoves);
int		ft_three_strategy(t_dlist *lst, t_dlist *lmoves);
int		ft_five_strategy(t_dlist *lst_a, t_dlist *lmoves);
int		ft_general_strategy(t_dlist *lst_a, t_dlist *lmoves);
int		ft_apply_strategy(t_dlist *lst, t_dlist *lmoves);
int		ft_final_rotation(t_dlist *lst_a, t_dlist *lmoves);

void	ft_run_plan(t_move *plan, t_dlist *lst_a,
			t_dlist *lst_b, t_dlist *lmoves);
void	ft_equal_dir(t_move *plan, t_dlist *lst_a,
			t_dlist *lst_b, t_dlist *lmoves);
void	ft_diff_dir(t_move *plan, t_dlist *lst_a,
			t_dlist *lst_b, t_dlist *lmoves);

int		ft_mrotate(t_dlist *lst, t_dlist *lmoves, char *mname);
int		ft_mrrotate(t_dlist *lst, t_dlist *lmoves, char *mname);
int		ft_mswap(t_dlist *lst, t_dlist *lmoves, char *mname);
int		ft_mswap_ss(t_dlist *lst_a, t_dlist *lst_b,
			t_dlist *lmoves, char *mname);
int		ft_mpop(t_dlist *dst, t_dlist *src, t_dlist *lmoves, char *mname);
int		ft_mrotate_rr(t_dlist *lst_a, t_dlist *lst_b,
			t_dlist *lmoves, char *mname);
int		ft_mrrotate_rrr(t_dlist *lst_a, t_dlist *lst_b,
			t_dlist *lmoves, char *mname);

int		ft_rotate(t_dlist *lst);
int		ft_rrotate(t_dlist *lst);
int		ft_swap(t_dlist *lst);
int		ft_pop(t_dlist *dst, t_dlist *src);

int		ft_validate(char **split);
int		ft_is_sorted(t_dlist *lst);
int		ft_process_args(t_dlist *lst, int argc, char **argv);
int		ft_record_moves(t_dlist *lmoves, char *mname);

#endif
