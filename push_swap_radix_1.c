/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_radix_1.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atrombel <atrombel@student.42lausanne.ch>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/02 11:42:44 by atrombel          #+#    #+#             */
/*   Updated: 2026/03/02 11:42:45 by atrombel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_copy_sort(t_stack *lst_of_nbr)
{
	int	*tmp;
	int	i;
	int	max;

	i = -1;
	tmp = (int *)malloc(sizeof(int) * (lst_of_nbr -> nbr_in_a));
	if (!tmp)
		return (1);
	while (++i < lst_of_nbr -> nbr_in_a)
		tmp[i] = lst_of_nbr -> stack_a[i];
	ft_swap_number(tmp, lst_of_nbr);
	max = ft_copy_grade(tmp, lst_of_nbr);
	if (max == -1)
		return (free(tmp), 1);
	ft_nbr_of_move(max, lst_of_nbr);
	return (free(tmp), 0);
}

void	ft_copy_grade_to_a(int *new_stack, t_stack *lst_of_nbr)
{
	int	k;

	k = 0;
	while (k < lst_of_nbr-> nbr_in_a)
	{
		lst_of_nbr -> stack_a[k] = new_stack[k];
		k++;
	}
}

int	ft_copy_grade(int *tmp, t_stack *lst_of_nbr)
{
	int	i;
	int	k;
	int	*new_stack;

	new_stack = (int *)malloc(sizeof(int) * lst_of_nbr -> nbr_in_a);
	if (!new_stack)
		return (-1);
	i = 0;
	while (i < lst_of_nbr-> nbr_in_a)
	{
		k = 0;
		while (k < lst_of_nbr-> nbr_in_a)
		{
			if (tmp[i] == lst_of_nbr -> stack_a[k])
			{
				new_stack[k] = i;
				break ;
			}
			k++;
		}
		i++;
	}
	ft_copy_grade_to_a(new_stack, lst_of_nbr);
	return (free (new_stack), lst_of_nbr-> nbr_in_a - 1);
}

void	ft_nbr_of_move(int max, t_stack *lst_of_nbr)
{
	int	i;

	i = 0;
	while ((max >> i) != 0)
		i++;
	lst_of_nbr -> nbr_of_move = i;
}

void	ft_radixsort(t_stack *lst_of_nbr)
{
	int	i;
	int	size;
	int	j;

	i = 0;
	while (i < lst_of_nbr -> nbr_of_move)
	{
		size = lst_of_nbr -> nbr_in_a;
		j = 0;
		while (j < size)
		{
			if (((lst_of_nbr -> stack_a[0] >> i) & 1) == 1)
				ra(lst_of_nbr, 1);
			else
				pb(lst_of_nbr, 1);
			j++;
		}
		while (lst_of_nbr -> nbr_in_b > 0)
			pa(lst_of_nbr, 1);
		i++;
	}
}
