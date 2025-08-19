/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   cost_calculation.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anakrash <anakrash@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/27 16:22:37 by anakrash          #+#    #+#             */
/*   Updated: 2025/01/27 17:02:18 by anakrash         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	calculate_rotations_for_nodes(t_list *stack_a, t_list *stack_b,
		t_cost *cost)
{
	t_list	*node;
	t_list	*target;

	node = cost->node;
	target = cost->target;
	if (cost->find_cost_in_a)
	{
		cost->rotations_node = calculate_rotations(stack_a, node);
		cost->rev_rotations_node = calculate_rev_rotations(stack_a, node);
		cost->rotations_target = calculate_rotations(stack_b, target);
		cost->rev_rotations_target = calculate_rev_rotations(stack_b, target);
	}
	else
	{
		cost->rotations_node = calculate_rotations(stack_b, node);
		cost->rev_rotations_node = calculate_rev_rotations(stack_b, node);
		cost->rotations_target = calculate_rotations(stack_a, target);
		cost->rev_rotations_target = calculate_rev_rotations(stack_a, target);
	}
}

void	calculate_cost_totals(t_cost *cost, t_cost_totals *totals)
{
	totals->cost_total_1 = ft_max(cost->rotations_node, cost->rotations_target);
	totals->cost_total_2 = ft_max(cost->rev_rotations_node,
			cost->rev_rotations_target);
	totals->cost_total_3 = cost->rotations_node + cost->rev_rotations_target;
	totals->cost_total_4 = cost->rev_rotations_node + cost->rotations_target;
}

int	determine_cost_type(t_cost_totals *totals)
{
	if (totals->cost_total_1 <= totals->cost_total_2
		&& totals->cost_total_1 <= totals->cost_total_3
		&& totals->cost_total_1 <= totals->cost_total_4)
		return (1);
	if (totals->cost_total_2 <= totals->cost_total_1
		&& totals->cost_total_2 <= totals->cost_total_3
		&& totals->cost_total_2 <= totals->cost_total_4)
		return (2);
	if (totals->cost_total_3 <= totals->cost_total_1
		&& totals->cost_total_3 <= totals->cost_total_2
		&& totals->cost_total_3 <= totals->cost_total_4)
		return (3);
	return (4);
}

int	calculate_cost(t_list *node, t_list *stack_a, t_list *stack_b,
		bool find_cost_in_a)
{
	t_cost			cost;
	t_list			*target;
	int				cost_type;
	t_cost_totals	totals;

	cost.node = node;
	cost.find_cost_in_a = find_cost_in_a;
	target = find_target_node(stack_a, stack_b, node, find_cost_in_a);
	cost.target = target;
	calculate_rotations_for_nodes(stack_a, stack_b, &cost);
	calculate_cost_totals(&cost, &totals);
	cost_type = determine_cost_type(&totals);
	apply_cost(node, cost_type, cost);
	if (cost_type == 1)
		return (totals.cost_total_1);
	if (cost_type == 2)
		return (totals.cost_total_2);
	if (cost_type == 3)
		return (totals.cost_total_3);
	return (totals.cost_total_4);
}
