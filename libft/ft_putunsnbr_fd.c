/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putunsnbr_fd.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: frfaria <frfaria@student.42madrid.com      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/22 15:52:54 by frfaria           #+#    #+#             */
/*   Updated: 2026/11/29 19:05:50 by frfaria          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_putunsnbr_fd(unsigned int n, int fd)
{
	if (n >= 10)
		ft_putunsnbr_fd(n / 10, fd);
	n = (n % 10) + '0';
	write (fd, &n, 1);
}

/*int	main(void)
{
	ft_putunsnbr_fd(1, 1);
	write (1, "\n", 1);
	ft_putunsnbr_fd(42, 1);
	write (1, "\n", 1);
	ft_putunsnbr_fd(-42, 1);
	write (1, "\n", 1);
	ft_putunsnbr_fd(-2147483648, 1);
	write (1, "\n", 1);
	ft_putunsnbr_fd(-1, 1);
	write (1, "\n", 1);
}*/
