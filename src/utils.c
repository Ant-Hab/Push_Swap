/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: achowdhu <achowdhu@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/10 18:00:12 by achowdhu          #+#    #+#             */
/*   Updated: 2025/08/09 17:18:38 by achowdhu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

bool	ft_sorted(t_stack *a)
{
	int	temp;
	int	i;

	temp = a->arr[0];
	i = 1;
	while (i < a->size)
	{
		if (temp > a->arr[i])
			return (false);
		temp = a->arr[i];
		i++;
	}
	return (true);
}

void	ft_free(t_stack *a, t_stack *b)
{
	if (a && a->arr)
		free(a->arr);
	if (b && b->arr)
		free(b->arr);
}

void	ft_free_split(char **split)
{
	int	i;

	if (!split)
		return ;
	i = 0;
	while (split[i])
		free(split[i++]);
	free(split);
}

void	ft_error(t_stack *a, t_stack *b)
{
	if (a && a->arr)
		free(a->arr);
	if (b && b->arr)
		free(b->arr);
	write(2, "Error\n", 6);
	exit(1);
}
