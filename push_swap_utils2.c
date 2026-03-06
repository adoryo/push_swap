/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_utils2.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atrombel <atrombel@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/05 13:40:54 by atrombel          #+#    #+#             */
/*   Updated: 2026/03/05 13:40:56 by atrombel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_three(t_stack	*lst_of_nbr)
{
	if (lst_of_nbr -> stack_a[0] > lst_of_nbr -> stack_a[1])
		sa(lst_of_nbr, 1);
	if (lst_of_nbr -> stack_a[1] > lst_of_nbr -> stack_a[2])
	{
		rra(lst_of_nbr, 1);
		sa(lst_of_nbr, 1);
	}
	if (lst_of_nbr -> stack_a[1] < lst_of_nbr -> stack_a[0])
		sa(lst_of_nbr, 1);
}

// //pour sort tree reflexion :
// //exp si jai

// "123" ok ca passe parce que jai la verif de base ans le main
// "132" 312 321
// if (!([0] < [1]))
// 	swap
// if ([1] > [2])
// 	swap
// if ([1] < [0])
// 	swap


