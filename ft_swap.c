/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_swap.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ncano-co <ncano-co@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 18:41:04 by frfaria           #+#    #+#             */
/*   Updated: 2026/11/29 20:14:54 by ncano-co         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_push_swap.h"

static void	ft_swap(t_stack *a)
{
	t_node	*tmp;
	t_node	*tmp2;

	if (a->size == 2)
	{
		a->head = a->head->next;
		return ;
	}
	tmp = a->head;
	tmp2 = a->head->next;
	a->head->prev->next = tmp2;
	tmp2->next->prev = tmp;
	tmp->next = tmp2->next;
	tmp2->next = tmp;
	tmp2->prev = tmp->prev;
	tmp->prev = tmp2;
	a->head = tmp2;
}

void	sa(t_stack *a, t_ops *ops)
{
	if (!a || a->size < 2)
		return ;
	ft_putstr_fd("sa\n", 1);
	ft_swap(a);
	ops->sa++;
	ops->total++;
}

void	sb(t_stack *b, t_ops *ops)
{
	if (!b || b->size < 2)
		return ;
	ft_putstr_fd("sb\n", 1);
	ft_swap(b);
	ops->sb++;
	ops->total++;
}

void	ss(t_stack *a, t_stack *b, t_ops *ops)
{
	if (!a || !b || (a->size < 2 && b->size < 2))
		return ;
	ft_putstr_fd("ss\n", 1);
	if (a->size >= 2)
		ft_swap(a);
	if (b->size >= 2)
		ft_swap(b);
	ops->ss++;
	ops->total++;
}
