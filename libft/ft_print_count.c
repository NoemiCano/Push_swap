/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_count.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: frfaria <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/02 18:37:05 by frfaria           #+#    #+#             */
/*   Updated: 2026/11/09 16:14:14 by frfaria          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static unsigned int	ft_count_ptr(va_list *cpy)
{
	uintptr_t		p;
	unsigned int	c;

	c = 0;
	p = (uintptr_t)va_arg(*cpy, void *);
	if (!p)
		return (5);
	while (p)
	{
		p /= 16;
		c++;
	}
	return (2 + c);
}

static unsigned int	ft_arg_len(const char c, va_list *cpy)
{
	char	*str;

	if (c == 'd' || c == 'i')
		return (ft_count_base(va_arg(*cpy, int), 10));
	else if (c == 'c')
	{
		va_arg(*cpy, int);
		return (1);
	}
	else if (c == 's')
	{
		str = va_arg(*cpy, char *);
		if (!str)
			return (6);
		return ((unsigned int)ft_strlen(str));
	}
	else if (c == 'p')
		return (ft_count_ptr(cpy));
	else if (c == 'u')
		return (ft_count_ubase(va_arg(*cpy, unsigned int), 10));
	else if (c == 'x' || c == 'X')
		return (ft_count_ubase(va_arg(*cpy, unsigned int), 16));
	return (0);
}

int	ft_print_count(const char *s, va_list *arg)
{
	va_list	cpy;
	size_t	i;
	int		c;

	i = 0;
	c = 0;
	va_copy(cpy, *arg);
	while (s[i])
	{
		if (s[i] == '%' && s[i + 1] != '%')
		{
			c += ft_arg_len(s[++i], &cpy);
			i++;
			continue ;
		}
		else if (s[i] == '%' && s[i + 1] == '%')
			i++;
		i++;
		c++;
	}
	va_end(cpy);
	return (c);
}
