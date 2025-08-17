/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: achowdhu <achowdhu@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/10 18:09:31 by achowdhu          #+#    #+#             */
/*   Updated: 2025/08/09 17:18:28 by achowdhu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_ra(t_stack *a)
{
	int	i;
	int	tmp;

	ft_printf("ra\n");
	if (a->size < 2)
		return ;
	tmp = a->arr[0];
	i = 0;
	while (i < a->size -1)
	{
		a->arr[i] = a->arr[i + 1];
		i++;
	}
	a->arr[i] = tmp;
}

void	ft_rb(t_stack *b)
{
	int	i;
	int	tmp;

	ft_printf("rb\n");
	if (b->size < 2)
		return ;
	tmp = b->arr[0];
	i = 0;
	while (i < b->size -1)
	{
		b->arr[i] = b->arr[i + 1];
		i++;
	}
	b->arr[i] = tmp;
}

void	ft_rr(t_stack *a, t_stack *b)
{
	ft_printf("rr\n");
	ft_ra(a);
	ft_rb(b);
}
