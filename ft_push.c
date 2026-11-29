/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_push.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ncano-co <ncano-co@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 18:35:47 by frfaria           #+#    #+#             */
/*   Updated: 2026/11/28 17:12:49 by ncano-co         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_push_swap.h"

void	pa(t_stack *a, t_stack *b, t_ops *ops)
{
	if (!a || !b || !b->head)
		return ;
	ft_putstr_fd("pa\n", 1);
	ft_stack_add_front(a, ft_detach_stack_head(b));
	ops->pa++;
	ops->total++;
}

void	pb(t_stack *a, t_stack *b, t_ops *ops)
{
	if (!a || !b || !a->head)
		return ;
	ft_putstr_fd("pb\n", 1);
	ft_stack_add_front(b, ft_detach_stack_head(a));
	ops->pb++;
	ops->total++;
}
