/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_operations_1.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atrombel <atrombel@student.42lausanne.ch>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/28 12:03:45 by atrombel          #+#    #+#             */
/*   Updated: 2026/02/28 12:04:11 by atrombel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sa(t_stack *lst_of_nbr, int	mode)
{
	int	tmp;

	if (lst_of_nbr -> nbr_in_a == 0 || lst_of_nbr -> nbr_in_a == 1)
		return;
	tmp = lst_of_nbr -> stack_a[0];
	lst_of_nbr -> stack_a[0] = lst_of_nbr -> stack_a[1];
	lst_of_nbr -> stack_a[1] = tmp;
	if (mode == 1)
		write(1, "sa\n", 3);
}

void	sb(t_stack *lst_of_nbr, int mode)
{
	int	tmp;

	tmp = 0;
	if (lst_of_nbr -> nbr_in_b == 0 || lst_of_nbr -> nbr_in_b == 1)
		return;
	if (lst_of_nbr -> nbr_in_b > 1)
	{
		tmp = lst_of_nbr -> stack_b[0];
		lst_of_nbr -> stack_b[0] = lst_of_nbr -> stack_b[1];
		lst_of_nbr -> stack_b[1] = tmp;
		if (mode == 1)
			write(1, "sb\n", 3);
	}
	else
		return;
	// gerer le cas ou il y a qun seul element aussi pour sa
}

void	ss(t_stack *lst_of_nbr)
{
	sa(lst_of_nbr, 0);
	sb(lst_of_nbr, 0);
	write(1, "ss\n", 3);
}

void	pb(t_stack *lst_of_nbr, int mode)
{
	int	i;
	int	j;

	if (lst_of_nbr -> nbr_in_a == 0)
		return;
	i = lst_of_nbr -> nbr_in_b - 1;
	while (0 <= i)
	{
		lst_of_nbr -> stack_b[i + 1] = lst_of_nbr -> stack_b[i];
		i--;
	}
	lst_of_nbr -> nbr_in_b++;
	lst_of_nbr -> stack_b[0] = lst_of_nbr -> stack_a[0];
	lst_of_nbr -> nbr_in_a--;
	i = 0;
	j = 0;
	while(i < lst_of_nbr -> nbr_in_a)
	{
		lst_of_nbr -> stack_a[j] = lst_of_nbr -> stack_a[j + 1];
		i++;
		j++;
	}
	if (mode == 1)
		write(1, "pb\n", 3);
}

void	pa(t_stack *lst_of_nbr, int mode)
{
	int	i;
	int	j;

	if (lst_of_nbr -> nbr_in_b == 0)
		return;
	i = lst_of_nbr -> nbr_in_a - 1;
	while (0 <= i)
	{
		lst_of_nbr -> stack_a[i + 1] = lst_of_nbr -> stack_a[i];
		i--;
	}
	lst_of_nbr -> nbr_in_a++;
	lst_of_nbr -> stack_a[0] = lst_of_nbr -> stack_b[0];
	lst_of_nbr -> nbr_in_b--;
	i = 0;
	j = 0;
	while(i < lst_of_nbr -> nbr_in_b)
	{
		lst_of_nbr -> stack_b[j] = lst_of_nbr -> stack_b[j + 1];
		i++;
		j++;
	}
	if (mode == 1)
		write(1, "pa\n", 3);
}
