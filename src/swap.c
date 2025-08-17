/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: achowdhu <achowdhu@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/10 18:09:36 by achowdhu          #+#    #+#             */
/*   Updated: 2025/08/09 17:18:36 by achowdhu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_sa(t_stack *a)
{
	int	tmp;

	ft_printf("sa\n");
	if (a->size < 2)
		return ;
	tmp = a->arr[0];
	a->arr[0] = a->arr[1];
	a->arr[1] = tmp;
}

void	ft_sb(t_stack *b)
{
	int	tmp;

	ft_printf("sb\n");
	if (b->size < 2)
		return ;
	tmp = b->arr[0];
	b->arr[0] = b->arr[1];
	b->arr[1] = tmp;
}

void	ft_ss(t_stack *a, t_stack *b)
{
	ft_printf("ss\n");
	ft_sa(a);
	ft_sb(b);
}
