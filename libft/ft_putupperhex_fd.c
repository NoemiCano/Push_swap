/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putupperhex_fd.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: frfaria <frfaria@student.42madrid.com      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/22 17:13:41 by frfaria           #+#    #+#             */
/*   Updated: 2026/10/22 17:18:54 by frfaria          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_putupperhex_fd(unsigned int n, int fd)
{
	char	*base;

	base = "0123456789ABCDEF";
	if (n >= 16)
		ft_putupperhex_fd(n / 16, fd);
	n %= 16;
	write (fd, &base[n], 1);
}

/*int	main(void)
{
	ft_putupperhex_fd(1, 1);
	write (1, "\n", 1);
	ft_putupperhex_fd(42, 1);
	write (1, "\n", 1);
	ft_putupperhex_fd(-42, 1);
	write (1, "\n", 1);
	ft_putupperhex_fd(4096, 1);
	write (1, "\n", 1);
	ft_putupperhex_fd(0, 1);
	write (1, "\n", 1);
	ft_putupperhex_fd(16, 1);
	write (1, "\n", 1);
}*/
