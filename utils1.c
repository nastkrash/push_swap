/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils1.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anakrash <anakrash@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/27 16:23:32 by anakrash          #+#    #+#             */
/*   Updated: 2025/01/29 18:20:05 by anakrash         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_min(int num1, int num2)
{
	if (num1 < num2)
		return (num1);
	return (num2);
}

int	ft_max(int num1, int num2)
{
	if (num1 > num2)
		return (num1);
	return (num2);
}

t_list	*find_max_node(t_list *stack)
{
	t_list	*max_node;
	int		max_value;

	if (!stack)
		return (NULL);
	max_node = stack;
	max_value = stack->content;
	stack = stack->next;
	while (stack)
	{
		if (stack->content > max_value)
		{
			max_value = stack->content;
			max_node = stack;
		}
		stack = stack->next;
	}
	return (max_node);
}

t_list	*find_min_node(t_list *stack)
{
	t_list	*min_node;
	int		min_value;

	if (!stack)
		return (NULL);
	min_node = stack;
	min_value = stack->content;
	stack = stack->next;
	while (stack)
	{
		if (stack->content < min_value)
		{
			min_value = stack->content;
			min_node = stack;
		}
		stack = stack->next;
	}
	return (min_node);
}

int	ft_atoi2(const char *str, t_list **a, bool is_split, char **argv)
{
	long long int	num;
	int				sign;

	if (str == NULL)
		return (0);
	num = 0;
	sign = 1;
	while (*str == ' ' || (*str >= 9 && *str <= 13))
		str++;
	if (*str == '+' || *str == '-')
	{
		if (*str == '-')
			sign = -1;
		str++;
	}
	while (*str && ft_isdigit(*str))
		num = num * 10 + (*str++ - '0');
	if (num * sign > 2147483647 || num * sign < -2147483648)
	{
		if (is_split)
			free_split(argv);
		free_list(a);
		error_massage();
	}
	return ((int)(num * sign));
}
