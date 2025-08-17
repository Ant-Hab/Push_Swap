/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   small_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: achowdhu <achowdhu@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/13 15:43:46 by achowdhu          #+#    #+#             */
/*   Updated: 2025/08/09 17:18:34 by achowdhu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_three(t_stack *a)
{
	if (a->arr[0] > a->arr[1])
		ft_sa(a);
	if (a->arr[1] > a->arr[2])
		ft_rra(a);
	if (a->arr[0] > a->arr[1])
		ft_sa(a);
}

static int	find_min(t_stack *a)
{
	int	i;
	int	min;
	int	index;

	i = 1;
	min = a->arr[0];
	index = 0;
	while (i < a->size)
	{
		if (a->arr[i] < min)
		{
			min = a->arr[i];
			index = i;
		}
		i++;
	}
	return (index);
}

static void	move_min_to_top(t_stack *a, int index)
{
	if (index == 1)
		ft_ra(a);
	else if (index == 2)
	{
		ft_ra(a);
		ft_ra(a);
	}
	else if (index == 3 && a->size == 5)
	{
		ft_rra(a);
		ft_rra(a);
	}
	else if ((index == 3 && a->size == 4) || index == 4)
		ft_rra(a);
}

void	sort_small(t_stack *a, t_stack *b)
{
	while (a->size > 3)
	{
		move_min_to_top(a, find_min(a));
		ft_pb(a, b);
	}
	sort_three(a);
	while (b->size > 0)
		ft_pa(a, b);
}
