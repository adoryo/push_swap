/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atrombel <atrombel@student.42lausanne.ch>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/18 10:49:12 by atrombel          #+#    #+#             */
/*   Updated: 2026/02/18 10:49:13 by atrombel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int argc, char **argv)
{
	t_stack	*lst_of_nbr;

	lst_of_nbr = (t_stack *)malloc(sizeof(t_stack));
	if (!lst_of_nbr)
		return (1);
	lst_of_nbr -> nbr_in_b = 0;
	ft_parser_init(argc, argv, lst_of_nbr);
	if (ft_copy_sort(lst_of_nbr) == 1)
		return (ft_free_struct(lst_of_nbr), 1);
	else if (ft_sorted(lst_of_nbr) == 1)
		return (ft_free_struct(lst_of_nbr), 0);
	else if (lst_of_nbr -> nbr_of_nbr == 2)
		sa(lst_of_nbr, 1);
	else if (lst_of_nbr -> nbr_in_a == 3)
		sort_three(lst_of_nbr);
	// else if (lst_of_nbr -> nbr_in_a <= 5) // a coder
	// 	sort_five(stack);
	else
		ft_radixsort(lst_of_nbr);
}

// pas oubleir de clean le repo git a la fin
