/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anakrash <anakrash@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/27 18:03:31 by anakrash          #+#    #+#             */
/*   Updated: 2025/01/29 18:46:43 by anakrash         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "libft/libft.h"
# include <stdbool.h>
# include <unistd.h>

typedef struct s_cost
{
	bool	find_cost_in_a;
	t_list	*node;
	t_list	*target;
	int		rotations_node;
	int		rev_rotations_node;
	int		rotations_target;
	int		rev_rotations_target;
}			t_cost;

typedef struct s_cost_totals
{
	int		cost_total_1;
	int		cost_total_2;
	int		cost_total_3;
	int		cost_total_4;
}			t_cost_totals;

void		ft_swap(t_list **list);
void		ft_push(t_list **list_src, t_list **list_dest);
void		ft_rotate(t_list **list);
void		ft_rev_rotate(t_list **list);
void		turk_algorithm(t_list **a, t_list **b);
int			get_node_index(t_list *stack, t_list *node);
int			calculate_rotations(t_list *stack, t_list *node);
bool		is_valid_input(char **argv, int argc);
bool		has_double_numbers(t_list *a);
int			ft_atoi2(const char *str, t_list **a, bool is_split, char **argv);
void		error_massage(void);
int			ft_min(int num1, int num2);
int			ft_max(int num1, int num2);
t_list		*find_max_node(t_list *stack);
t_list		*find_min_node(t_list *stack);
void		ft_sort_three(t_list **a);
int			ft_checksorted(t_list *stack_a);
int			calculate_cost(t_list *node, t_list *stack_a, t_list *stack_b,
				bool find_cost_in_a);
void		set_rotate_both_cost(t_list *node, t_cost cost);
void		set_reverse_rotate_both_cost(t_list *node, t_cost cost);
void		set_rotate_and_reverse_cost(t_list *node, t_cost cost);
void		set_reverse_and_rotate_cost(t_list *node, t_cost cost);
void		apply_cost(t_list *node, int cost_type, t_cost cost);
t_list		*find_cheapest_node(t_list *stack_a, t_list *stack_b,
				bool find_in_a);
void		push_cheapest_node(t_list **a, t_list **b, bool push_to_b);
void		calculate_rotations_for_nodes(t_list *stack_a, t_list *stack_b,
				t_cost *cost);
void		calculate_cost_totals(t_cost *cost, t_cost_totals *totals);
int			determine_cost_type(t_cost_totals *totals);
int			calculate_cost(t_list *node, t_list *stack_a, t_list *stack_b,
				bool find_cost_in_a);
int			calculate_diff(int value, int current_value, bool find_in_b);
t_list		*find_closest_node(t_list *stack, int value, bool find_in_b);
t_list		*find_target_position(t_list *stack, t_list *node, bool find_in_b);
t_list		*find_target_node(t_list *stack_a, t_list *stack_b, t_list *node,
				bool find_cost_in_a);
void		rotate_both(t_list **a, t_list **b, int *ra, int *rb);
void		rotate_single(t_list **stack, int *rotations,
				const char *operation);
void		rev_rotate_both(t_list **a, t_list **b, int *rra, int *rrb);
void		rev_rotate_single(t_list **stack, int *rotations,
				const char *operation);
void		ft_132(t_list **stack_a);
void		ft_321_or_312(t_list **stack_a);
void		ft_231_or_213(t_list **stack_a);
int			calculate_rotations(t_list *stack, t_list *node);
int			calculate_rev_rotations(t_list *stack, t_list *node);
void		push_nodes_to_b(t_list **a, t_list **b);
void		rotate_to_min(t_list **a);
void		argv_to_list(char **argv, t_list **a, bool is_split);
void		free_list(t_list **list);
void		free_split(char **split);

#endif