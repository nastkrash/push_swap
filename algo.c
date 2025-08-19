/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anakrash <anakrash@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/27 14:20:04 by anakrash          #+#    #+#             */
/*   Updated: 2025/01/29 18:44:30 by anakrash         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_list	*find_cheapest_node(t_list *stack_a, t_list *stack_b, bool find_in_a)
{
	t_list	*current_node;
	int		min_cost;
	t_list	*node_with_min_cost;
	int		current_cost;

	min_cost = 2147483647;
	node_with_min_cost = NULL;
	if (find_in_a)
		current_node = stack_a;
	else
		current_node = stack_b;
	while (current_node)
	{
		current_cost = calculate_cost(current_node, stack_a, stack_b,
				find_in_a);
		if (current_cost < min_cost)
		{
			min_cost = current_cost;
			node_with_min_cost = current_node;
		}
		current_node = current_node->next;
	}
	return (node_with_min_cost);
}

void	push_cheapest_node(t_list **a, t_list **b, bool push_to_b)
{
	t_list	*cheapest;

	if (push_to_b)
		cheapest = find_cheapest_node(*a, *b, true);
	else
		cheapest = find_cheapest_node(*a, *b, false);
	rotate_both(a, b, &cheapest->ra, &cheapest->rb);
	rotate_single(a, &cheapest->ra, "ra");
	rotate_single(b, &cheapest->rb, "rb");
	rev_rotate_both(a, b, &cheapest->rra, &cheapest->rrb);
	rev_rotate_single(a, &cheapest->rra, "rra");
	rev_rotate_single(b, &cheapest->rrb, "rrb");
	if (push_to_b)
	{
		ft_push(a, b);
		write(1, "pb\n", 3);
	}
	else
	{
		ft_push(b, a);
		write(1, "pa\n", 3);
	}
}

void	push_nodes_to_b(t_list **a, t_list **b)
{
	ft_push(a, b);
	ft_push(a, b);
	write(1, "pb\n", 3);
	write(1, "pb\n", 3);
}

void	rotate_to_min(t_list **a)
{
	if (get_node_index(*a, find_min_node(*a)) < ft_lstsize(*a) / 2)
	{
		while (get_node_index(*a, find_min_node(*a)) != 0)
		{
			ft_rotate(a);
			write(1, "ra\n", 3);
		}
	}
	else
	{
		while (get_node_index(*a, find_min_node(*a)) != 0)
		{
			ft_rev_rotate(a);
			write(1, "rra\n", 4);
		}
	}
}

void	turk_algorithm(t_list **a, t_list **b)
{
	if (ft_checksorted(*a) == 1)
		return ;
	if (ft_lstsize(*a) == 2)
	{
		ft_swap(a);
		write(1, "sa\n", 3);
		return ;
	}
	if (ft_lstsize(*a) == 3)
	{
		ft_sort_three(a);
		return ;
	}
	push_nodes_to_b(a, b);
	while (ft_lstsize(*a) > 3)
		push_cheapest_node(a, b, true);
	ft_sort_three(a);
	while (ft_lstsize(*b) != 0)
		push_cheapest_node(a, b, false);
	rotate_to_min(a);
}
