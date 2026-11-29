/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libft.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ncano-co <ncano-co@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/28 18:28:35 by ncano-co          #+#    #+#             */
/*   Updated: 2026/11/28 16:50:28 by ncano-co         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef LIBFT_H
# define LIBFT_H

# include <stddef.h>
# include <stdlib.h>
# include <unistd.h>
# include <stdarg.h>
# include <stdint.h>

// Parte 1 - Funciones de libc
int				ft_atoi(const char *nptr);
void			ft_bzero(void *s, size_t n);
void			*ft_calloc(size_t n, size_t size);
int				ft_isalnum(int c);
int				ft_isalpha(int c);
int				ft_isascii(int c);
int				ft_isdigit(int c);
int				ft_isprint(int c);
void			*ft_memchr(const void *s, int c, size_t n);
int				ft_memcmp(const void *s, const void *s2, size_t n);
void			*ft_memcpy(void *dest, const void *src, size_t n);
void			*ft_memmove(void *dest, const void *src, size_t n);
void			*ft_memset(void *s, int c, size_t n);
char			*ft_strchr(const char *s, int c);
char			*ft_strdup(const char *s);
size_t			ft_strlcat(char *dst, const char *src, size_t size);
size_t			ft_strlcpy(char *dest, const char *src, size_t size);
size_t			ft_strlen(char *str);
int				ft_strncmp(const char *s1, const char *s2, size_t n);
char			*ft_strnstr(const char *s, const char *s2, size_t n);
char			*ft_strrchr(const char *s, int c);
int				ft_tolower(int c);
int				ft_toupper(int c);
// Parte 2 - Funciones adicionales
char			*ft_itoa(int n);
void			ft_putchar_fd(char c, int fd);
void			ft_putendl_fd(char *s, int fd);
void			ft_putnbr_fd(int n, int fd);
void			ft_putstr_fd(char *s, int fd);
char			**ft_split(char const *s, char c);
void			ft_striteri(char *s, void (*f)(unsigned int, char*));
char			*ft_strjoin(char const *s1, char const *s2);
char			*ft_strmapi(char const *s, char (*f)(unsigned int, char));
char			*ft_strtrim(char const *s1, char const *set);
char			*ft_substr(char const *s, unsigned int start, size_t len);
// Parte 3 - Listas enlazadas
typedef struct s_list
{
	void			*content;
	struct s_list	*next;
}	t_list;
void			ft_lstadd_back(t_list **lst, t_list *new);
void			ft_lstadd_front(t_list **lst, t_list *new);
void			ft_lstclear(t_list **lst, void (*del)(void *));
void			ft_lstdelone(t_list *lst, void (*del)(void*));
void			ft_lstiter(t_list *lst, void (*f)(void *));
t_list			*ft_lstlast(t_list *lst);
t_list			*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)
					(void *));
t_list			*ft_lstnew(void *content);
unsigned int	ft_lstsize(t_list *lst);
// Printf
int				ft_printf(char const *format, ...);
int				print_integer(int nbr);
int				print_int_unsigned(unsigned int nbr);
int				print_hex_lower(unsigned long nbr);
int				print_hex_upper(unsigned long nbr);
int				print_char(char c);
int				print_string(char *str);
int				print_percentage(char c);
int				print_pointer(void *ptr);
//dprintf
int				ft_dprintf(int fd, const char *str, ...);
void			ft_putptr_fd(void *ptr, int fd);
void			ft_putunsnbr_fd(unsigned int n, int fd);
void			ft_puthex_fd(unsigned int n, int fd);
void			ft_putupperhex_fd(unsigned int n, int fd);
int				ft_print_count(const char *s, va_list *arg);
unsigned int	ft_count_base(int n, int base);
unsigned int	ft_count_ubase(unsigned int n, int base);

#endif
