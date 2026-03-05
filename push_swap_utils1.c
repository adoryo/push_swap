/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_utils1.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atrombel <atrombel@student.42lausanne.ch>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/18 10:53:08 by atrombel          #+#    #+#             */
/*   Updated: 2026/02/18 10:53:10 by atrombel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_error_check(const char *nptr)
{
	int	i;

	i = 0;
	if (!nptr[i])
		return (1);
	while(nptr[i])
	{
		if (nptr[i] == '-' || nptr[i] == '+')
		{
			if ((nptr[i] == '-' || nptr[i] == '+') && (nptr[i - 1] >= '0' && nptr[i - 1] <= '9'))
				return (1);// mettre write.. ADAPTER
			i++;

			if (!(nptr[i] >= '0' && nptr[i] <= '9'))
				return (1);// mettre write.. ADAPTER
		}
		while (nptr[i] >= '0' && nptr[i] <= '9')
			i++;
		if (nptr[i] && !((nptr[i] >= '0' && nptr[i] <= '9') || nptr[i] == ' '|| (nptr[i] == '-' || nptr[i] == '+') ))
			return (1);
		if (nptr[i] == ' ')
			i++;
	}
	return (0);
}

void	ft_verif_arg_if_ok(int argc, char **argv, t_stack *lst_of_nbr)
{
	int	i;

	i = 1;
	while (argv[i])
	{
		if (ft_error_check(argv[i]) == 1)
		{
			free(lst_of_nbr);
			write(2, "Error\n", 6);
			exit(1);
		}
		i++;
	}
}

void	ft_free_struct(t_stack *lst_of_nbr)
{
		free (lst_of_nbr -> stack_a);
		free (lst_of_nbr -> stack_b);
		free (lst_of_nbr);
		return;
}

void	ft_init_a_b(t_stack *lst_of_nbr)
{
	lst_of_nbr -> stack_a = (int *)malloc(sizeof(int) * (lst_of_nbr -> nbr_of_nbr));
	if (!lst_of_nbr -> stack_a)
	{
		free(lst_of_nbr);
		exit(1);
	}
	lst_of_nbr -> nbr_in_a = lst_of_nbr -> nbr_of_nbr;
	lst_of_nbr -> stack_b = (int *)malloc(sizeof(int) * (lst_of_nbr -> nbr_of_nbr));
	if (!lst_of_nbr -> stack_b)
	{
		free(lst_of_nbr -> stack_a);
		free(lst_of_nbr);
		exit(1);
	}
}

long long	ft_atoi_long(const char *nptr)
{
	long long 	sgn;
	int			i;
	long long	result;

	result = 0;
	i = 0;
	sgn = 1;
	while (nptr[i] == ' ' || (nptr[i] >= 9 && nptr[i] <= 13))
		i++;
	if (nptr[i] == '-' || nptr[i] == '+')
	{
		if (nptr[i] == '-')
			sgn = -1;
		i++;
	}
	while (nptr[i] >= '0' && nptr[i] <= '9')
	{
		result = result * 10 + nptr[i] - 48;
		i++;
	}
	return (result * sgn);
}
