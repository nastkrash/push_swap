/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_three.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anakrash <anakrash@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/27 16:23:26 by anakrash          #+#    #+#             */
/*   Updated: 2025/01/29 18:42:19 by anakrash         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_132(t_list **stack_a)
{
	ft_rev_rotate(stack_a);
	write(1, "rra\n", 4);
	ft_swap(stack_a);
	write(1, "sa\n", 3);
}

void	ft_321_or_312(t_list **stack_a)
{
	ft_rotate(stack_a);
	write(1, "ra\n", 3);
	if (!ft_checksorted(*stack_a))
	{
		ft_swap(stack_a);
		write(1, "sa\n", 3);
	}
}

void	ft_231_or_213(t_list **stack_a)
{
	if (get_node_index(*stack_a, find_max_node(*stack_a)) == 1)
	{
		ft_rev_rotate(stack_a);
		write(1, "rra\n", 4);
	}
	else
	{
		ft_swap(stack_a);
		write(1, "sa\n", 3);
	}
}

void	ft_sort_three(t_list **stack_a)
{
	if (ft_checksorted(*stack_a))
		return ;
	if (find_min_node(*stack_a)->content == (*stack_a)->content)
		ft_132(stack_a);
	else if (find_max_node(*stack_a)->content == (*stack_a)->content)
		ft_321_or_312(stack_a);
	else
		ft_231_or_213(stack_a);
}
