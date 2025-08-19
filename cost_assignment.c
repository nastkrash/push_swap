/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   cost_assignment.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anakrash <anakrash@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/27 16:22:32 by anakrash          #+#    #+#             */
/*   Updated: 2025/01/27 16:39:54 by anakrash         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	set_rotate_both_cost(t_list *node, t_cost cost)
{
	if (cost.find_cost_in_a)
	{
		node->ra = cost.rotations_node;
		node->rb = cost.rotations_target;
	}
	else
	{
		node->ra = cost.rotations_target;
		node->rb = cost.rotations_node;
	}
	node->rra = 0;
	node->rrb = 0;
}

void	set_reverse_rotate_both_cost(t_list *node, t_cost cost)
{
	node->ra = 0;
	node->rb = 0;
	if (cost.find_cost_in_a)
	{
		node->rra = cost.rev_rotations_node;
		node->rrb = cost.rev_rotations_target;
	}
	else
	{
		node->rra = cost.rev_rotations_target;
		node->rrb = cost.rev_rotations_node;
	}
}

void	set_rotate_and_reverse_cost(t_list *node, t_cost cost)
{
	if (cost.find_cost_in_a)
	{
		node->ra = cost.rotations_node;
		node->rb = 0;
		node->rra = 0;
		node->rrb = cost.rev_rotations_target;
	}
	else
	{
		node->ra = 0;
		node->rb = cost.rotations_node;
		node->rra = cost.rev_rotations_target;
		node->rrb = 0;
	}
}

void	set_reverse_and_rotate_cost(t_list *node, t_cost cost)
{
	if (cost.find_cost_in_a)
	{
		node->ra = 0;
		node->rb = cost.rotations_target;
		node->rra = cost.rev_rotations_node;
		node->rrb = 0;
	}
	else
	{
		node->ra = cost.rotations_target;
		node->rb = 0;
		node->rra = 0;
		node->rrb = cost.rev_rotations_node;
	}
}

void	apply_cost(t_list *node, int cost_type, t_cost cost)
{
	if (cost_type == 1)
		set_rotate_both_cost(node, cost);
	else if (cost_type == 2)
		set_reverse_rotate_both_cost(node, cost);
	else if (cost_type == 3)
		set_rotate_and_reverse_cost(node, cost);
	else
		set_reverse_and_rotate_cost(node, cost);
}
