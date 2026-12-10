/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_count_base.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: frfaria <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/02 19:54:17 by frfaria           #+#    #+#             */
/*   Updated: 2026/11/02 19:56:44 by frfaria          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

unsigned int	ft_count_base(int n, int base)
{
	long			nb;
	unsigned int	c;

	c = 0;
	nb = n;
	if (base < 2)
		return (0);
	if (n == 0)
		return (1);
	if (n < 0)
	{
		c++;
		nb = -n;
	}
	while (nb)
	{
		nb /= base;
		c++;
	}
	return (c);
}
