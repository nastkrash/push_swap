/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils2.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anakrash <anakrash@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/27 16:42:52 by anakrash          #+#    #+#             */
/*   Updated: 2025/01/27 17:03:54 by anakrash         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_checksorted(t_list *stack_a)
{
	int	i;

	i = stack_a->content;
	while (stack_a)
	{
		if (i > stack_a->content)
			return (0);
		i = stack_a->content;
		stack_a = stack_a->next;
	}
	return (1);
}

int	get_node_index(t_list *stack, t_list *node)
{
	int		index;
	t_list	*current;

	index = 0;
	current = stack;
	while (current)
	{
		if (current == node)
			return (index);
		current = current->next;
		index++;
	}
	return (-1);
}

int	calculate_rotations(t_list *stack, t_list *node)
{
	return (get_node_index(stack, node));
}

int	calculate_rev_rotations(t_list *stack, t_list *node)
{
	int	rev_rotations;

	rev_rotations = ft_lstsize(stack) - get_node_index(stack, node);
	return (rev_rotations);
}
