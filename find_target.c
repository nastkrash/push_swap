/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   find_target.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anakrash <anakrash@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/27 16:22:45 by anakrash          #+#    #+#             */
/*   Updated: 2025/01/27 17:04:13 by anakrash         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	calculate_diff(int value, int current_value, bool find_in_b)
{
	if (find_in_b)
		return (value - current_value);
	return (current_value - value);
}

t_list	*find_closest_node(t_list *stack, int value, bool find_in_b)
{
	t_list	*current;
	t_list	*closest;
	int		min_diff;
	int		diff;

	current = stack;
	closest = NULL;
	min_diff = 2147483647;
	while (current)
	{
		diff = calculate_diff(value, current->content, find_in_b);
		if (diff > 0 && diff < min_diff)
		{
			min_diff = diff;
			closest = current;
		}
		current = current->next;
	}
	return (closest);
}

t_list	*find_target_position(t_list *stack, t_list *node, bool find_in_b)
{
	t_list	*target;
	int		value;

	if (!stack || !node)
		return (NULL);
	target = NULL;
	value = node->content;
	target = find_closest_node(stack, value, find_in_b);
	if (!target)
	{
		if (find_in_b)
			target = find_max_node(stack);
		else
			target = find_min_node(stack);
	}
	return (target);
}

t_list	*find_target_node(t_list *stack_a, t_list *stack_b, t_list *node,
		bool find_cost_in_a)
{
	if (find_cost_in_a)
		return (find_target_position(stack_b, node, true));
	else
		return (find_target_position(stack_a, node, false));
}
