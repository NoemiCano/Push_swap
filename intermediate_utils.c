/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   intermediate_utils.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ncano-co <ncano-co@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 20:08:14 by ncano-co          #+#    #+#             */
/*   Updated: 2026/11/29 20:20:14 by ncano-co         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_push_swap.h"

int	ft_square(int n)
{
	long	i;

	i = 0;
	if (n <= 0)
		return (0);
	while (i * i <= (long)n)
		i++;
	return ((int)(i - 1));
}

int	rotation_distance(int size, int pos)
{
	if (pos <= size / 2)
		return (pos);
	return (size - pos);
}

int	find_closest_pos(t_stack *a, int limit)
{
	t_node	*current;
	int		pos;
	int		best_pos;

	if (!a || !a->head || a->size <= 0)
		return (-1);
	current = a->head;
	pos = 0;
	best_pos = -1;
	while (pos < a->size)
	{
		if (current->index < limit)
		{
			if (best_pos < 0 || rotation_distance(a->size, pos)
				< rotation_distance(a->size, best_pos))
				best_pos = pos;
		}
		current = current->next;
		pos++;
	}
	return (best_pos);
}

void	rotate_a_to_pos(t_stack *a, int pos, t_ops *op)
{
	int	steps;

	if (pos <= a->size / 2)
	{
		while (pos-- > 0)
			ra(a, op);
	}
	else
	{
		steps = a->size - pos;
		while (steps-- > 0)
			rra(a, op);
	}
}

int	find_max_pos(t_stack *b)
{
	t_node	*curr;
	int		pos;
	int		best_pos;
	int		max_idx;

	curr = b->head;
	pos = 0;
	best_pos = 0;
	max_idx = curr->index;
	while (pos < b->size)
	{
		if (curr->index > max_idx)
		{
			max_idx = curr->index;
			best_pos = pos;
		}
		curr = curr->next;
		pos++;
	}
	return (best_pos);
}
