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
	int *stack_a;
	int *stack_b;
	int nbr_of_nbr;
} t_stack;

void		ft_verif_arg_if_ok(int argc, char **argv);
void		ft_parser_init(int argc, char **argv, t_stack	*lst_of_nbr);
void		ft_free(char **ptr);
void		ft_free_struct(t_stack *lst_of_nbr);
void		ft_init_a_b(int	nbr_of_nbr, t_stack *lst_of_nbr);
void		sa(t_stack *lst_of_nbr);
long long	ft_atoi_long(const char *nptr);

#endif
