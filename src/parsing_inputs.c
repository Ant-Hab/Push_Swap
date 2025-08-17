/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing_inputs.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: achowdhu <achowdhu@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/10 17:24:10 by achowdhu          #+#    #+#             */
/*   Updated: 2025/08/09 17:41:45 by achowdhu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	check_duplicates(t_stack *a)
{
	int	i;
	int	j;
	int	temp;

	i = 0;
	while (i < a->size)
	{
		temp = a->arr[i];
		j = i + 1;
		while (j < a->size)
		{
			if (temp == a->arr[j])
				return (0);
			j++;
		}
		i++;
	}
	return (1);
}

static void	process_argument(char *arg, int *count)
{
	char	**split;
	int		j;

	split = ft_split(arg, ' ');
	if (!*split)
	{
		ft_free_split(split);
		ft_error(NULL, NULL);
	}
	j = 0;
	while (split[j])
	{
		if (!ft_atoibool(split[j]))
		{
			ft_free_split(split);
			ft_error(NULL, NULL);
		}
		(*count)++;
		j++;
	}
	ft_free_split(split);
}

void	check_inputs(t_stack *a, char **av)
{
	int	count;
	int	i;

	count = 0;
	i = 1;
	while (av[i])
	{
		process_argument(av[i], &count);
		i++;
	}
	a->size = count;
}
