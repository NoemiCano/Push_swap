/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_puthex_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: frfaria <frfaria@student.42madrid.com      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/22 17:08:22 by frfaria           #+#    #+#             */
/*   Updated: 2026/10/22 17:13:32 by frfaria          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_puthex_fd(unsigned int n, int fd)
{
	char	*base;

	base = "0123456789abcdef";
	if (n >= 16)
		ft_puthex_fd(n / 16, fd);
	n %= 16;
	write (fd, &base[n], 1);
}

/*int	main(void)
{
	ft_puthex_fd(1, 1);
	write (1, "\n", 1);
	ft_puthex_fd(42, 1);
	write (1, "\n", 1);
	ft_puthex_fd(-42, 1);
	write (1, "\n", 1);
	ft_puthex_fd(4096, 1);
	write (1, "\n", 1);
	ft_puthex_fd(0, 1);
	write (1, "\n", 1);
	ft_puthex_fd(16, 1);
	write (1, "\n", 1);
}*/
