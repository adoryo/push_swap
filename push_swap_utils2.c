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
	int	a;
	int	b;
	int	c;

	a = lst_of_nbr -> stack_a[0];
	b = lst_of_nbr -> stack_a[1];
	c = lst_of_nbr -> stack_a[2];
	if (a > b && a < c && b < c)
		sa(lst_of_nbr, 1);
	else if (a > b && b > c && a > c)
	{
		sa(lst_of_nbr, 1);
		rra(lst_of_nbr, 1);
	}
	else if (a > b && a > c && b < c)
		ra(lst_of_nbr, 1);
	else if (a < b && b > c && a < c)
	{
		rra(lst_of_nbr, 1);
		sa(lst_of_nbr, 1);
	}
	else if (a < b && b > c && a > c)
		rra(lst_of_nbr, 1);
}

int	smallest_nbr(t_stack	*lst_of_nbr)
{
	int	i;
	int	tmp;
	int	j;

	i = 0;
	j = 0;
	tmp = lst_of_nbr -> stack_a[0];
	while (i < lst_of_nbr -> nbr_in_a)
	{
		if (tmp > lst_of_nbr -> stack_a[i])
		{
			j = i;
			tmp = lst_of_nbr -> stack_a[i];
		}
		i++;
	}
	return (j);
}

void	ft_pushb_smallest_nbr(int j, t_stack *lst_of_nbr)
{
	if (j == 1)
		sa(lst_of_nbr, 1);
	else if (j == 2)
	{
		ra(lst_of_nbr, 1);
		ra(lst_of_nbr, 1);
	}
	else if (j == 3 && lst_of_nbr -> nbr_in_a == 5)
	{
		rra(lst_of_nbr, 1);
		rra(lst_of_nbr, 1);
	}
	else if (j == 3 && lst_of_nbr -> nbr_in_a == 4)
		rra(lst_of_nbr, 1);
	else if (j == 4)
		rra(lst_of_nbr, 1);
	pb(lst_of_nbr, 1);
}

void	sort_five(t_stack	*lst_of_nbr)
{
	int	smallest_nbr_position;

	while (lst_of_nbr -> nbr_in_a > 3)
	{
		smallest_nbr_position = smallest_nbr(lst_of_nbr);
		ft_pushb_smallest_nbr(smallest_nbr_position, lst_of_nbr);
	}
	sort_three(lst_of_nbr);
	while (lst_of_nbr -> nbr_in_b > 0)
		pa(lst_of_nbr, 1);
}
