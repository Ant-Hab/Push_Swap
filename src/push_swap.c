/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: achowdhu <achowdhu@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/08 14:13:04 by achowdhu          #+#    #+#             */
/*   Updated: 2025/08/09 17:18:24 by achowdhu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	populate_stack(t_stack *a, t_stack *b, char **av)
{
	int		i;
	int		j;
	int		idx;
	char	**split;

	idx = 0;
	i = 1;
	while (av[i])
	{
		split = ft_split(av[i], ' ');
		if (!split)
			ft_error(a, b);
		j = 0;
		while (split[j])
			a->arr[idx++] = ft_atoi(split[j++]);
		ft_free_split(split);
		i++;
	}
}

static void	init_stack(t_stack *a, t_stack *b, char **av)
{
	b->size = 0;
	a->arr = ft_calloc(a->size, sizeof(int));
	b->arr = ft_calloc(a->size, sizeof(int));
	if (!a->arr || !b->arr)
		ft_error(a, b);
	populate_stack(a, b, av);
}

int	main(int ac, char **av)
{
	t_stack	a;
	t_stack	b;

	if (ac < 2)
		return (1);
	check_inputs(&a, av);
	init_stack(&a, &b, av);
	if (!check_duplicates(&a))
		ft_error(&a, &b);
	if (ft_sorted(&a))
	{
		ft_free(&a, &b);
		exit(0);
	}
	if (a.size == 2)
		ft_sa(&a);
	else if (a.size == 3)
		sort_three(&a);
	else if (a.size == 4 || a.size == 5)
		sort_small(&a, &b);
	else
		radix_sort(&a, &b);
	ft_free(&a, &b);
	exit(0);
}
