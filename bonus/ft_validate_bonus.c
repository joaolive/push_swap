/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_validate _bonus.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joaolive <joaolive@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/18 19:13:56 by joaolive          #+#    #+#             */
/*   Updated: 2025/09/02 14:25:36 by joaolive         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

static int	ft_is_valid_format(char *str)
{
	char	*s;

	if (!str)
		return (0);
	s = (char *) str;
	if (*s == '+' || *s == '-')
		s++;
	if (!*s)
		return (0);
	while (*s)
	{
		if (!(*s >= '0' && *s <= '9'))
			return (0);
		s++;
	}
	return (1);
}

int	ft_validate(char **split)
{
	size_t	i;
	long	num;

	i = 0;
	while (split[i])
	{
		if (!ft_is_valid_format(split[i]))
			return (0);
		num = atol(split[i]);
		if (num < -2147483648 || num > 2147483647)
			return (0);
		i++;
	}
	return (1);
}
