/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anakrash <anakrash@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/27 14:07:24 by anakrash          #+#    #+#             */
/*   Updated: 2025/01/29 20:24:04 by anakrash         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	argv_to_list(char **argv, t_list **a, bool is_split)
{
	t_list	*node;
	int		i;

	i = 0;
	while (argv[i])
	{
		node = ft_lstnew(ft_atoi2(argv[i], a, is_split, argv));
		ft_lstadd_back(a, node);
		i++;
	}
}

void	free_list(t_list **list)
{
	t_list	*current;
	t_list	*temp;

	current = *list;
	while (current != NULL)
	{
		temp = current;
		current = current->next;
		free(temp);
	}
	*list = NULL;
}

void	free_split(char **split)
{
	int	i;

	i = 0;
	if (!split)
		return ;
	while (split[i])
	{
		free(split[i]);
		i++;
	}
	free(split);
}

void	handle_two_arguments(char *str, t_list **a)
{
	char	**new_argv;

	new_argv = ft_split(str, ' ');
	argv_to_list(new_argv, a, true);
	free_split(new_argv);
}

int	main(int argc, char **argv)
{
	t_list	*a;
	t_list	*b;

	if (argc == 1)
		return (0);
	if (argc > 1 && is_valid_input(argv, argc))
	{
		a = NULL;
		b = NULL;
		if (argc == 2)
			handle_two_arguments(argv[1], &a);
		else
			argv_to_list((argv + 1), &a, false);
		if (has_double_numbers(a) == true)
		{
			free_list(&a);
			error_massage();
		}
		turk_algorithm(&a, &b);
		free_list(&a);
		free_list(&b);
	}
	else
		error_massage();
	return (0);
}
