/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   radix_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: achowdhu <achowdhu@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/11 18:23:36 by achowdhu          #+#    #+#             */
/*   Updated: 2025/08/09 17:18:27 by achowdhu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	*copy_stack(t_stack *a)
{
	int	*copy;
	int	i;

	copy = malloc(a->size * sizeof(int));
	if (!copy)
		ft_error(a, NULL);
	i = 0;
	while (i < a->size)
	{
		copy[i] = a->arr[i];
		i++;
	}
	return (copy);
}

static void	sort_array(int *arr, int size)
{
	int	i;
	int	j;
	int	tmp;

	i = 0;
	while (i < size - 1)
	{
		j = 0;
		while (j < size - 1 - i)
		{
			if (arr[j] > arr[j + 1])
			{
				tmp = arr[j];
				arr[j] = arr[j + 1];
				arr[j + 1] = tmp;
			}
			j++;
		}
		i++;
	}
}

static void	assign_indexes(t_stack *a)
{
	int	*copy;
	int	i;
	int	j;

	copy = copy_stack(a);
	sort_array(copy, a->size);
	i = 0;
	while (i < a->size)
	{
		j = 0;
		while (j < a->size)
		{
			if (a->arr[i] == copy[j])
			{
				a->arr[i] = j;
				break ;
			}
			j++;
		}
		i++;
	}
	free(copy);
}

static void	process_bit_pass(t_stack *a, t_stack *b, int bit)
{
	int	i;
	int	val;
	int	size;

	size = a->size;
	i = 0;
	while (i < size)
	{
		val = a->arr[0];
		if (((val >> bit) & 1) == 0)
			ft_pb(a, b);
		else
			ft_ra(a);
		i++;
	}
	while (b->size > 0)
		ft_pa(a, b);
}

void	radix_sort(t_stack *a, t_stack *b)
{
	int	max_index;
	int	total_bits;
	int	current_bit;

	assign_indexes(a);
	max_index = a->size - 1;
	total_bits = 0;
	while ((max_index >> total_bits) != 0)
		total_bits++;
	current_bit = 0;
	while (current_bit < total_bits)
	{
		process_bit_pass(a, b, current_bit);
		current_bit++;
	}
}
