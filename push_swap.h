/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atrombel <atrombel@student.42lausanne.ch>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/18 12:21:32 by atrombel          #+#    #+#             */
/*   Updated: 2026/02/18 12:21:38 by atrombel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H
# include <stdio.h> // ( pour test printf) A ENLEVER
# include <unistd.h>
# include <stdlib.h>
# include "libft.h"

typedef struct s_stack
{
	int	*stack_a;
	int	*stack_b;
	int	nbr_of_nbr;
	int	nbr_in_b;
	int	nbr_in_a;
	int	nbr_of_move;
}	t_stack;

void		sort_three(t_stack	*lst_of_nbr);
void		ft_verif_arg_if_ok(int argc, char **argv, t_stack *lst_of_nbr);
int			ft_parser_init(int argc, char **argv, t_stack	*lst_of_nbr);
void		ft_free(char **ptr);
void		ft_free_struct(t_stack *lst_of_nbr);
void		ft_init_a_b(t_stack *lst_of_nbr);
long long	ft_atoi_long(const char *nptr);
int			ft_argv_arrangement(char	**argv, t_stack *lst_of_nbr);
void		sa(t_stack *lst_of_nbr, int mode);
void		sb(t_stack *lst_of_nbr, int mode);
void		ss(t_stack *lst_of_nbr);
void		pb(t_stack *lst_of_nbr, int mode);
void		pa(t_stack *lst_of_nbr, int mode);
void		ra(t_stack *lst_of_nbr, int mode);
void		rb(t_stack *lst_of_nbr, int mode);
void		rr(t_stack *lst_of_nbr, int mode);
void		rra(t_stack *lst_of_nbr, int mode);
void		rrb(t_stack *lst_of_nbr, int mode);
void		rrr(t_stack *lst_of_nbr, int mode);
int			ft_copy_sort(t_stack *lst_of_nbr);
int			ft_sorted(t_stack *lst_of_nbr);
void		ft_radixsort(t_stack *lst_of_nbr);
int			ft_copy_grade(int *tmp, t_stack *lst_of_nbr);
void		ft_nbr_of_move(int max, t_stack *lst_of_nbr);
void		sort_five(t_stack	*lst_of_nbr);
void		sort_three(t_stack	*lst_of_nbr);
void		ft_swap_number(int *tmp, t_stack *lst_of_nbr);

#endif
