/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_stack_functions.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ncano-co <ncano-co@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 16:27:36 by frfaria           #+#    #+#             */
/*   Updated: 2026/11/29 20:28:14 by ncano-co         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_push_swap.h"

void	ft_stack_add_front(t_stack *stack, t_node *new)
{
	if (!stack || !new)
		return ;
	if (stack->head)
	{
		stack->head->prev->next = new;
		new->next = stack->head;
		new->prev = stack->head->prev;
		stack->head->prev = new;
		stack->head = new;
	}
	else
	{
		new->next = new;
		new->prev = new;
		stack->head = new;
	}
	stack->size++;
}

void	ft_stack_add_back(t_stack *stack, t_node *new)
{
	if (!stack || !new)
		return ;
	if (stack->head)
	{
		new->next = stack->head;
		new->prev = stack->head->prev;
		stack->head->prev->next = new;
		stack->head->prev = new;
	}
	else
	{
		new->next = new;
		new->prev = new;
		stack->head = new;
	}
	stack->size++;
}

t_node	*ft_detach_stack_head(t_stack *stack)
{
	t_node	*tmp;

	if (!stack || !stack->size)
		return (NULL);
	tmp = stack->head;
	if (stack->size == 1)
	{
		stack->head = NULL;
		stack->size--;
		return (tmp);
	}
	stack->head->next->prev = stack->head->prev;
	stack->head = stack->head->next;
	stack->head->prev->next = stack->head;
	stack->size--;
	return (tmp);
}
