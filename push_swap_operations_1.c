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

void	sa(t_stack *lst_of_nbr)
{
	int	tmp;

	tmp = lst_of_nbr -> stack_a[0];
	lst_of_nbr -> stack_a[0] = lst_of_nbr -> stack_a[1];
	lst_of_nbr -> stack_a[1] = tmp;
}

void	sb(t_stack *lst_of_nbr)
{
	int	tmp;

	tmp = lst_of_nbr -> stack_b[0];
	lst_of_nbr -> stack_b[0] = lst_of_nbr -> stack_b[1];
	lst_of_nbr -> stack_b[1] = tmp;
	// gerer le cas ou il y a qun seul element aussi pour sa
}
