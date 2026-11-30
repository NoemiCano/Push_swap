/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ncano-co <ncano-co@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 18:16:32 by ncano-co          #+#    #+#             */
/*   Updated: 2026/11/30 16:37:43 by frfaria          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_push_swap.h"

void	print_disorder(double disorder)
{
	int	percentage;
	int	decimals;

	percentage = (int)(disorder * 10000);
	decimals = percentage % 100;
	ft_dprintf(2, "[bench] disorder:  %d.", percentage / 100);
	if (decimals < 10)
		ft_dprintf(2, "0%d%%\n", decimals);
	else
		ft_dprintf(2, "%d%%\n", decimals);
}

// No se como recibir el contador de cuantos sa sb... hacen
static void	call_benchmark(t_flag *flag, t_ops *op, double disorder_index)
{
	print_disorder(disorder_index);
	ft_dprintf(2, "[bench] strategy:  ");
	if (flag->strategy == ADAPTIVE)
	{
		if (disorder_index < 0.2)
			ft_dprintf(2, "Adaptive / O(n^2)\n");
		else if (disorder_index >= 0.5)
			ft_dprintf(2, "Adaptive / O(n log n)\n");
		else
			ft_dprintf(2, "Adaptive / O(n√n)\n");
	}
	else if (flag->strategy == COMPLEX)
		ft_dprintf(2, "Complex / O(n log n)\n");
	else if (flag->strategy == MEDIUM)
		ft_dprintf(2, "Medium / O(n√n)\n");
	else if (flag->strategy == SIMPLE)
		ft_dprintf(2, "Simple / O(n^2)\n");
	ft_dprintf(2, "[bench] total_ops:  %i\n", op->total);
	ft_dprintf(2, "[bench] sa:  %i  sb:  %i", op->sa, op->sb);
	ft_dprintf(2, "  ss:  %i  pa:  %i  pb:  %i\n", op->ss, op->pa, op->pb);
	ft_dprintf(2, "[bench] ra:  %i  rb:  %i  rr:  %i", op->ra, op->rb, op->rr);
	ft_dprintf(2, " rra:  %i  rrb:  %i  rrr:  %i\n", op->rra, op->rrb, op->rrr);
}

// Llamar al algoritmo correspondiente
static void	call_algorithm(t_stack *a, t_stack *b, t_flag *flag, double d_index)
{
	t_ops	op;

	op = (t_ops){0};
	if (flag->strategy == DEFAULT)
	{
		if (a->size <= 5)
			flag->strategy = SIMPLE;
		else
			flag->strategy = ADAPTIVE;
	}
	if (flag->strategy == SIMPLE && d_index)
		ft_simple_sort(a, b, &op);
	else if (flag->strategy == MEDIUM && d_index)
		dynamic_chunk(a, b, &op);
	else if (flag->strategy == COMPLEX && d_index)
		ft_complex_sort(a, b, &op);
	else if (flag->strategy == ADAPTIVE && d_index)
		adaptive(a, b, &op, d_index);
	if (flag->bench == 1)
		call_benchmark(flag, &op, d_index);
}

/*static int	check_flags(int argc, char **argv, t_flag *flag, int *start_index)
{
	int	i;
	int	num_strat;

	i = 1;
	num_strat = 0;
	*flag = (t_flag){DEFAULT, 0};
	while (i < argc && argv[i][0] == '-' && argv[i][1] == '-')
	{
		if (ft_strncmp(argv[i], "--bench", 8) == 0)
			flag->bench = 1;
		else if ((ft_strncmp(argv[i], "--simple", 9) == 0) && num_strat == 0)
			(flag->strategy = SIMPLE, num_strat++);
		else if ((ft_strncmp(argv[i], "--medium", 9) == 0) && num_strat == 0)
			(flag->strategy = MEDIUM, num_strat++);
		else if ((ft_strncmp(argv[i], "--complex", 10) == 0) && num_strat == 0)
			(flag->strategy = COMPLEX, num_strat++);
		else if ((ft_strncmp(argv[i], "--adaptive", 11) == 0) && num_strat == 0)
			(flag->strategy = ADAPTIVE, num_strat++);
		else
			return (0);
		i++;
	}
	*start_index = i;
	return (1);
}*/

static int	check_flags(int argc, char **argv, t_flag *flag, int *start_index)
{
	int	i;

	i = 0;
	*flag = (t_flag){DEFAULT, 0};
	while (++i < argc && argv[i][0] == '-' && argv[i][1] == '-')
	{
		if (ft_strncmp(argv[i], "--bench", 8) == 0)
			flag->bench = 1;
		else if (flag->strategy != DEFAULT)
			return (0);
		else if (ft_strncmp(argv[i], "--simple", 9) == 0)
			flag->strategy = SIMPLE;
		else if (ft_strncmp(argv[i], "--medium", 9) == 0)
			flag->strategy = MEDIUM;
		else if (ft_strncmp(argv[i], "--complex", 10) == 0)
			flag->strategy = COMPLEX;
		else if (ft_strncmp(argv[i], "--adaptive", 11) == 0)
			flag->strategy = ADAPTIVE;
		else
			return (0);
	}
	*start_index = i;
	return (1);
}

int	main(int argc, char *argv[])
{
	t_stack	a;
	t_stack	b;
	t_flag	flag;
	double	disorder_index;
	int		i;

	a = (t_stack){NULL, 0};
	b = (t_stack){NULL, 0};
	if (argc == 1)
		return (0);
	if (!check_flags(argc, argv, &flag, &i))	// Revisar flags
		return (write_error(), 1);
	if (!parse_input(argc, argv, &a, i)) // Parseo del stack y rellenaro
	{
		free_stack(&a);
		write_error();
		return (1);
	}
	ft_assign_index(&a);	// Asignar un índice a las posiciones
	disorder_index = compute_disorder(&a);	// Asignar el índice de deshorden
	call_algorithm(&a, &b, &flag, disorder_index); // Llamar al algoritmo correspondiente // Ejecutar el benchark si corresponde
	free_stack(&a); // Liberar los stacks
	free_stack(&b);
}
