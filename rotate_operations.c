/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate_operations.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anakrash <anakrash@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/27 16:23:20 by anakrash          #+#    #+#             */
/*   Updated: 2025/01/29 18:43:33 by anakrash         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rotate_both(t_list **a, t_list **b, int *ra, int *rb)
{
	while (*ra > 0 && *rb > 0)
	{
		ft_rotate(a);
		ft_rotate(b);
		write(1, "rr\n", 3);
		(*ra)--;
		(*rb)--;
	}
}

void	rotate_single(t_list **stack, int *rotations, const char *operation)
{
	while (*rotations > 0)
	{
		ft_rotate(stack);
		write(1, operation, ft_strlen(operation));
		write(1, "\n", 1);
		(*rotations)--;
	}
}

void	rev_rotate_both(t_list **a, t_list **b, int *rra, int *rrb)
{
	while (*rra > 0 && *rrb > 0)
	{
		ft_rev_rotate(a);
		ft_rev_rotate(b);
		write(1, "rrr\n", 4);
		(*rra)--;
		(*rrb)--;
	}
}

void	rev_rotate_single(t_list **stack, int *rotations, const char *operation)
{
	while (*rotations > 0)
	{
		ft_rev_rotate(stack);
		write(1, operation, ft_strlen(operation));
		write(1, "\n", 1);
		(*rotations)--;
	}
}
