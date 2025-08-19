/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   instructions.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anakrash <anakrash@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/27 16:23:11 by anakrash          #+#    #+#             */
/*   Updated: 2025/01/29 18:38:10 by anakrash         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_swap(t_list **a)
{
	t_list	*tmp;

	if (!*a || !((*a)->next))
		return ;
	tmp = *a;
	*a = (*a)->next;
	tmp->next = (*a)->next;
	(*a)->next = tmp;
}

void	ft_push(t_list **list_src, t_list **list_dest)
{
	t_list	*temp;

	if (!list_src || !*list_src)
		return ;
	temp = *list_src;
	*list_src = (*list_src)->next;
	temp->next = NULL;
	ft_lstadd_front(list_dest, temp);
}

void	ft_rotate(t_list **list)
{
	t_list	*temp;

	if (!list || !*list)
		return ;
	temp = *list;
	*list = (*list)->next;
	temp->next = NULL;
	ft_lstadd_back(list, temp);
}

void	ft_rev_rotate(t_list **list)
{
	t_list	*last;
	t_list	*current;

	if (!list || !*list || !(*list)->next)
		return ;
	last = ft_lstlast(*list);
	current = *list;
	while (current->next->next)
		current = current->next;
	current->next = NULL;
	last->next = *list;
	*list = last;
}
