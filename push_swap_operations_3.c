/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_operations_3.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atrombel <atrombel@student.42lausanne.ch>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/01 18:39:42 by atrombel          #+#    #+#             */
/*   Updated: 2026/03/01 18:45:04 by atrombel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rrr(t_stack *lst_of_nbr, int mode)
{
 	rra(lst_of_nbr, 0);
	rrb(lst_of_nbr, 0);
	write(1, "rrr\n", 4);
}

int	ft_sorted(t_stack *lst_of_nbr)
{
	int	i;

	i = 0;
	while (i < lst_of_nbr -> nbr_in_a - 1)
	{
		if (lst_of_nbr -> stack_a[i] > lst_of_nbr -> stack_a[i + 1])
			return (0);
		i++;
	}
	return (1);
}
