/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_count_ubase.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: frfaria <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/02 19:56:49 by frfaria           #+#    #+#             */
/*   Updated: 2026/11/02 19:57:19 by frfaria          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

unsigned int	ft_count_ubase(unsigned int n, int base)
{
	unsigned int		c;

	c = 0;
	if (base < 2)
		return (0);
	if (n == 0)
		return (1);
	while (n)
	{
		n /= base;
		c++;
	}
	return (c);
}
