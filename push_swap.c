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

void	ft_swap_number(int *tmp, t_stack *lst_of_nbr)
{
	int	i;
	int	j;

	i = 0;
	while (i < lst_of_nbr -> nbr_in_a - 1)
	{
		if (tmp[i] > tmp[i + 1])
		{
			j = tmp[i + 1];
			tmp[i + 1] = tmp[i];
			tmp[i] = j;
			i = 0;
		}
		else
			i++;
	}
}

void	fast_check(int argc, char **argv, t_stack	*lst_of_nbr)
{
	if ((2 > argc) || (2 == argc && !argv[1][0]))
	{
		free(lst_of_nbr);
		if (2 == argc && !argv[1][0])
			write(2, "Error\n", 6);
		exit(0);
	}
}

int	main(int argc, char **argv)
{
	t_stack	*lst_of_nbr;

	lst_of_nbr = (t_stack *)malloc(sizeof(t_stack));
	if (!lst_of_nbr)
		return (1);
	fast_check(argc, argv, lst_of_nbr);
	lst_of_nbr -> nbr_in_b = 0;
	if (ft_parser_init(argc, argv, lst_of_nbr) == 1)
		return (ft_free_struct(lst_of_nbr), 0);
	if (ft_copy_sort(lst_of_nbr) == 1)
		return (ft_free_struct(lst_of_nbr), 1);
	else if (ft_sorted(lst_of_nbr) == 1)
		return (ft_free_struct(lst_of_nbr), 0);
	if (lst_of_nbr -> nbr_of_nbr == 2)
		sa(lst_of_nbr, 1);
	else if (lst_of_nbr -> nbr_in_a == 3)
		sort_three(lst_of_nbr);
	else if (lst_of_nbr -> nbr_in_a <= 5 && lst_of_nbr -> nbr_in_a > 3)
		sort_five(lst_of_nbr);
	else
		ft_radixsort(lst_of_nbr);
	ft_free_struct(lst_of_nbr);
}
