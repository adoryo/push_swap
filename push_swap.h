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


typedef struct s_stack_node
{
	struct s_stack_node *stack_A;
	struct s_stack_node *stack_B;

} t_stack_node;

void	ft_verif_arg_if_ok(int argc, char **argv);
int		*ft_parser(int argc, char **argv);
void	ft_free(char **ptr);


#endif
