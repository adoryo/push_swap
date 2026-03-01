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

												int i = 0;
												printf("nbr of nbr = %d\n", lst_of_nbr -> nbr_of_nbr);
												while (i < (lst_of_nbr -> nbr_of_nbr))
												{
														printf("lst_of_nbr -> stack_a[%d] = %d\n", i, lst_of_nbr -> stack_a[i]);
														i++;
												}
												i = 0;
												while (i < (lst_of_nbr -> nbr_of_nbr))
												{
														printf("lst_of_nbr -> stack_b[%d] = %d\n", i, lst_of_nbr -> stack_b[i]);
														i++;
												}
												printf("\n\n\n");
	rra(lst_of_nbr, 1);
													printf("\n\n\n");

												i = 0;
												while (i < (lst_of_nbr -> nbr_of_nbr))
												{
														printf("lst_of_nbr -> stack_a[%d] = %d\n", i, lst_of_nbr -> stack_a[i]);
														i++;
												}
												i = 0;
												while (i < (lst_of_nbr -> nbr_of_nbr))
												{
														printf("lst_of_nbr -> stack_b[%d] = %d\n", i, lst_of_nbr -> stack_b[i]);
														i++;
												}
												printf("fini\n");
	ft_free_struct	(lst_of_nbr);
}

// pas oubleir de clean le repo git a la fin
