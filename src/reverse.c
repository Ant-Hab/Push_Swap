/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: achowdhu <achowdhu@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/10 18:09:27 by achowdhu          #+#    #+#             */
/*   Updated: 2025/08/09 17:11:55 by achowdhu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_rra(t_stack *a)
{
	int	i;
	int	tmp;

	ft_printf("rra\n");
	if (a->size < 2)
		return ;
	tmp = a->arr[a->size -1];
	i = a->size - 1;
	while (i > 0)
	{
		a->arr[i] = a->arr[i - 1];
		i--;
	}
	a->arr[0] = tmp;
}

void	ft_rrb(t_stack *b)
{
	int	i;
	int	tmp;

	ft_printf("rrb\n");
	if (b->size < 2)
		return ;
	tmp = b->arr[b->size -1];
	i = b->size;
	while (i > 0)
	{
		b->arr[i] = b->arr[i - 1];
		i--;
	}
	b->arr[0] = tmp;
}

void	ft_rrr(t_stack *a, t_stack *b)
{
	ft_printf("rrr\n");
	ft_rra(a);
	ft_rrb(b);
}
