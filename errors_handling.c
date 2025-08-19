/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   errors_handling.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anakrash <anakrash@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/27 14:12:44 by anakrash          #+#    #+#             */
/*   Updated: 2025/01/29 18:37:41 by anakrash         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

bool	cleanup_and_return(char **new_argv, bool is_split, bool result)
{
	if (is_split)
		free_split(new_argv);
	return (result);
}

void	error_massage(void)
{
	write(1, "Error\n", 6);
	exit(0);
}

char	**get_arguments(char **argv, int argc, bool *is_split)
{
	*is_split = (argc == 2);
	if (*is_split)
		return (ft_split(argv[1], ' '));
	return (argv + 1);
}

bool	is_valid_input(char **argv, int argc)
{
	char	**new_argv;
	int		i;
	int		j;
	bool	is_split;

	new_argv = get_arguments(argv, argc, &is_split);
	i = 0;
	if (new_argv[0] == NULL)
		return (cleanup_and_return(new_argv, is_split, false));
	while (new_argv[i])
	{
		j = 0;
		if (new_argv[i][j] == '-' || new_argv[i][j] == '+')
			j++;
		if (ft_isdigit(new_argv[i][j]) == 0)
			return (cleanup_and_return(new_argv, is_split, false));
		while (ft_isdigit(new_argv[i][j]) == 1)
			j++;
		if (new_argv[i][j] != '\0')
			return (cleanup_and_return(new_argv, is_split, false));
		i++;
	}
	return (cleanup_and_return(new_argv, is_split, true));
}

bool	has_double_numbers(t_list *a)
{
	t_list	*current;
	t_list	*checker;

	current = a;
	while (current)
	{
		checker = current->next;
		while (checker)
		{
			if (current->content == checker->content)
				return (true);
			checker = checker->next;
		}
		current = current->next;
	}
	return (false);
}
