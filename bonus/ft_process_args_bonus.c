/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_process_args _bonus.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joaolive <joaolive@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/18 18:47:09 by joaolive          #+#    #+#             */
/*   Updated: 2025/09/02 14:25:37 by joaolive         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

static void	ft_free_arr(char **arr)
{
	size_t	i;

	i = 0;
	while (arr[i])
		free(arr[i++]);
	free(arr);
}

static int	ft_fill_lst(t_dlist *lst, char **split)
{
	size_t	i;
	int		num;
	int		*ptr;

	i = 0;
	while (split[i])
	{
		num = ft_atoi(split[i]);
		ptr = malloc(sizeof(int));
		if (!ptr)
			return (0);
		*ptr = num;
		if (!ft_dlstpush_back(lst, ptr))
		{
			free(ptr);
			return (0);
		}
		i++;
	}
	return (1);
}

static int	ft_split_args(t_dlist *lst, int argc, char **argv)
{
	char	**split;
	int		i;

	if (!lst || !argv)
		return (0);
	i = 1;
	while (i < argc)
	{
		split = ft_split(argv[i], 32);
		if (!split)
			return (0);
		if (!split[0])
		{
			ft_free_arr(split);
			return (0);
		}
		if (!ft_validate(split) || !ft_fill_lst(lst, split))
		{
			ft_free_arr(split);
			return (0);
		}
		ft_free_arr(split);
		i++;
	}
	return (1);
}

static int	ft_has_double(t_dlist *lst)
{
	t_dnode	*current;
	t_dnode	*aux;

	if (!lst || !lst->head)
		return (0);
	current = lst->head;
	while (current)
	{
		aux = current->next;
		while (aux)
		{
			if (*(int *)current->content == *(int *)aux->content)
				return (1);
			aux = aux->next;
		}
		current = current->next;
	}
	return (0);
}

int	ft_process_args(t_dlist *lst, int argc, char **argv)
{
	if (!ft_split_args(lst, argc, argv))
		return (0);
	if (ft_has_double(lst))
		return (0);
	return (1);
}
