/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_dprintf.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: frfaria <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/19 18:01:33 by frfaria           #+#    #+#             */
/*   Updated: 2026/11/07 18:38:48 by frfaria          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_check_format(const char c)
{
	if (c == 'd' || c == 'i' || c == 'c' || c == 's' || c == 'p')
		return (0);
	else if (c == 'u' || c == 'x' || c == 'X' || c == '%')
		return (0);
	return (1);
}

static int	ft_err_management(const char *str)
{
	size_t	i;

	if (!str)
		return (-1);
	i = 0;
	while (str[i])
	{
		if (str[i] == '%' && ft_check_format(str[++i]))
			return (-1);
		else
			i++;
	}
	return (0);
}

static void	ft_print_arg_fd(const char c, va_list *arg, int fd)
{
	char	*str;

	if (c == 'd' || c == 'i')
		ft_putnbr_fd(va_arg(*arg, int), fd);
	else if (c == 'c')
		ft_putchar_fd(va_arg(*arg, int), fd);
	else if (c == 's')
	{
		str = va_arg(*arg, char *);
		if (!str)
			ft_putstr_fd("(null)", fd);
		else
			ft_putstr_fd(str, fd);
	}
	else if (c == 'p')
		ft_putptr_fd(va_arg(*arg, void *), fd);
	else if (c == 'u')
		ft_putunsnbr_fd(va_arg(*arg, unsigned int), fd);
	else if (c == 'x')
		ft_puthex_fd(va_arg(*arg, unsigned int), fd);
	else if (c == 'X')
		ft_putupperhex_fd(va_arg(*arg, unsigned int), fd);
}

int	ft_dprintf(int fd, const char *str, ...)
{
	size_t	i;
	int		c;
	va_list	arg;

	i = 0;
	if (ft_err_management(str))
		return (-1);
	va_start(arg, str);
	c = ft_print_count(str, &arg);
	while (str[i])
	{
		if (str[i] == '%' && str[i + 1] != '%')
		{
			ft_print_arg_fd(str[++i], &arg, fd);
			i++;
			continue ;
		}
		else if (str[i] == '%' && str[i + 1] == '%')
			i++;
		ft_putchar_fd(str[i++], fd);
	}
	va_end(arg);
	return (c);
}
