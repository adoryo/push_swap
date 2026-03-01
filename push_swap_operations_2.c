/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_operations_2.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atrombel <atrombel@student.42lausanne.ch>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/01 17:49:25 by atrombel          #+#    #+#             */
/*   Updated: 2026/03/01 17:49:31 by atrombel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ra(t_stack *lst_of_nbr, int mode)
{
	int	i;
	int	j;
	int	tmp;

	if (lst_of_nbr -> nbr_in_a == 0 || lst_of_nbr -> nbr_in_a == 1)
		return;
	tmp = lst_of_nbr -> stack_a[0];
	j = 0;
	i = lst_of_nbr -> nbr_in_a - 1;
	while (0 < i)
	{
		lst_of_nbr -> stack_a[j] = lst_of_nbr -> stack_a[j + 1];
		j++;
		i--;
	}
	lst_of_nbr -> stack_a[lst_of_nbr -> nbr_in_a - 1] = tmp;
	if (mode == 1)
		write(1, "ra\n", 3);
}

void	rb(t_stack *lst_of_nbr, int mode)
{
	int	i;
	int	j;
	int	tmp;

	if (lst_of_nbr -> nbr_in_b == 0 || lst_of_nbr -> nbr_in_b == 1)
		return;
	tmp = lst_of_nbr -> stack_b[0];
	j = 0;
	i = lst_of_nbr -> nbr_in_b - 1;
	while (0 < i)
	{
		lst_of_nbr -> stack_b[j] = lst_of_nbr -> stack_b[j + 1];
		j++;
		i--;
	}
	lst_of_nbr -> stack_b[lst_of_nbr -> nbr_in_b - 1] = tmp;
	if (mode == 1)
		write(1, "rb\n", 3);
}

void	rr(t_stack *lst_of_nbr, int mode)
{
 	ra(lst_of_nbr, 0);
	rb(lst_of_nbr, 0);
	write(1, "rr\n", 3);
}

void	rra(t_stack *lst_of_nbr, int mode)
{
	int	i;
	int	j;
	int	tmp;

	if (lst_of_nbr -> nbr_in_a == 0 || lst_of_nbr -> nbr_in_a == 1)// rajouter a ra et rb aussi et rrb la seconde codnityion ?
			return;
	tmp = lst_of_nbr -> stack_a[lst_of_nbr -> nbr_in_a - 1];
	j = lst_of_nbr -> nbr_in_a - 1;
	i = 0;
	while ((i < lst_of_nbr -> nbr_in_a - 1) && (j > 0))
	{
		lst_of_nbr -> stack_a[j] = lst_of_nbr -> stack_a[j - 1];
		j--;
		i++;
	}
	lst_of_nbr -> stack_a[0] = tmp;
	if (mode == 1)
		write(1, "rra\n", 4);
}

void	rrb(t_stack *lst_of_nbr, int mode)
{
	int	i;
	int	j;
	int	tmp;

	if (lst_of_nbr -> nbr_in_b == 0 || lst_of_nbr -> nbr_in_b == 1)// rajouter a ra et rb aussi et rrb la seconde codnityion ?
			return;
	tmp = lst_of_nbr -> stack_b[lst_of_nbr -> nbr_in_b - 1];
	j = lst_of_nbr -> nbr_in_b - 1;
	i = 0;
	while ((i < lst_of_nbr -> nbr_in_b - 1) && (j > 0))
	{
		lst_of_nbr -> stack_b[j] = lst_of_nbr -> stack_b[j - 1];
		j--;
		i++;
	}
	lst_of_nbr -> stack_b[0] = tmp;
	if (mode == 1)
		write(1, "rrb\n", 4);
}
