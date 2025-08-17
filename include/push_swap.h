/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: achowdhu <achowdhu@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/10 17:51:20 by achowdhu          #+#    #+#             */
/*   Updated: 2025/08/08 14:17:32 by achowdhu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <libft.h>

typedef struct s_stack
{
	int		*arr;
	int		size;
}			t_stack;

// Utility
int			check_duplicates(t_stack *a);
void		check_inputs(t_stack *a, char **av);
void		ft_error(t_stack *a, t_stack *b);
void		ft_free(t_stack *a, t_stack *b);
void		ft_free_split(char **split);

// Sorting
void		sort_three(t_stack *a);
void		sort_small(t_stack *a, t_stack *b);
void		radix_sort(t_stack *a, t_stack *b);
bool		ft_sorted(t_stack *a);

// Operations
void		ft_pb(t_stack *a, t_stack *b);
void		ft_pa(t_stack *a, t_stack *b);
void		ft_sa(t_stack *a);
void		ft_sb(t_stack *b);
void		ft_ss(t_stack *a, t_stack *b);
void		ft_ra(t_stack *a);
void		ft_rb(t_stack *b);
void		ft_rr(t_stack *a, t_stack *b);
void		ft_rra(t_stack *a);
void		ft_rrb(t_stack *b);
void		ft_rrr(t_stack *a, t_stack *b);

#endif // PUSH_SWAP_H