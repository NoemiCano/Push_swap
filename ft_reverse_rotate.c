/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_reverse_rotate.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ncano-co <ncano-co@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 19:39:17 by frfaria           #+#    #+#             */
/*   Updated: 2026/11/29 20:12:39 by ncano-co         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_push_swap.h"

void	rra(t_stack *a, t_ops *ops)
{
	if (!a || a->size < 2)
		return ;
	ft_putstr_fd("rra\n", 1);
	a->head = a->head->prev;
	ops->rra++;
	ops->total++;
}

void	rrb(t_stack *b, t_ops *ops)
{
	if (!b || b->size < 2)
		return ;
	ft_putstr_fd("rrb\n", 1);
	b->head = b->head->prev;
	ops->rrb++;
	ops->total++;
}

void	rrr(t_stack *a, t_stack *b, t_ops *ops)
{
	if (!a || !b)
		return ;
	if (a->size >= 2 || b->size >= 2)
		ft_putstr_fd("rrr\n", 1);
	if (a->size >= 2)
		a->head = a->head->prev;
	if (b->size >= 2)
		b->head = b->head->prev;
	ops->rrr++;
	ops->total++;
}
