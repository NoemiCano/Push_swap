/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putptr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: frfaria <frfaria@student.42madrid.com      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/22 15:40:44 by frfaria           #+#    #+#             */
/*   Updated: 2026/10/22 18:27:02 by frfaria          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static void	ft_print_pointer_fd(uintptr_t p, int fd)
{
	char	*base;

	base = "0123456789abcdef";
	if (p >= 16)
		ft_print_pointer_fd(p / 16, fd);
	p %= 16;
	write (fd, &base[p], 1);
}

void	ft_putptr_fd(void *ptr, int fd)
{
	uintptr_t	p;

	p = (uintptr_t)ptr;
	if (!p)
	{
		write (fd, "(nil)", 5);
		return ;
	}
	write (fd, "0x", 2);
	ft_print_pointer_fd(p, fd);
}
