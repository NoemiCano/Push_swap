/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   intermediate.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ncano-co <ncano-co@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 13:01:54 by ncano-co          #+#    #+#             */
/*   Updated: 2026/11/29 20:25:29 by ncano-co         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_push_swap.h"

static void	pass_a_to_b(t_stack *a, t_stack *b, int size_chunk, t_ops *op)
{
	int	i;
	int	limit;
	int	pos;
	int	index;

	i = 1;
	if (!a || !b || size_chunk <= 0)
		return ;
	while (a->size > 0 && a->head)
	{
		limit = size_chunk * i;
		pos = find_closest_pos(a, limit);
		while (pos >= 0)
		{
			rotate_a_to_pos(a, pos, op);
			index = a->head->index;
			pb(a, b, op);
			if (index < limit - size_chunk / 2)
				rb(b, op);
			pos = find_closest_pos(a, limit);
		}
		i++;
	}
}

static void	pass_b_to_a(t_stack *a, t_stack *b, t_ops *op)
{
	int	pos;

	if (!a || !b)
		return ;
	while (b->size > 0 && b->head)
	{
		pos = find_max_pos(b);
		if (pos <= b->size / 2)
			while (pos-- > 0)
				(rb(b, op));
		else
		{
			pos = b->size - pos;
			while (pos-- > 0)
				(rrb(b, op));
		}
		pa(a, b, op);
	}
}

void	dynamic_chunk(t_stack *a, t_stack *b, t_ops *op)
{
	int	size_chunk;

	if (!a || a->size <= 0)
		return ;
	size_chunk = ft_square(a->size);
	pass_a_to_b(a, b, size_chunk, op);
	pass_b_to_a(a, b, op);
}
