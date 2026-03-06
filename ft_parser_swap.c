/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_parser_swap.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atrombel <atrombel@student.42lausanne.ch>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/19 17:36:54 by atrombel          #+#    #+#             */
/*   Updated: 2026/02/19 17:36:59 by atrombel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_free(char **ptr)
{
	int	i;

	i = 0;
	if (ptr == NULL)
		return ;
	while (ptr[i])
		free(ptr[i++]);
	free (ptr);
	return ;
}

static size_t	ft_count_nbr_arg(char *s, char c)
{
	size_t	i;
	size_t	nbr_mot;

	i = 0;
	nbr_mot = 0;
	if (s[0] == '\0')
		return (0);
	while (s[i] && s[i] == c)
		i++;
	while (s[i])
	{
		i++;
		while (s[i] && s[i] == c)
		{
			nbr_mot++;
			if (s[i] && s[i + 1] == c)
				nbr_mot--;
			i++;
		}
	}
	if (s[i - 1] == c)
		return (nbr_mot);
	else
		nbr_mot++;
	return (nbr_mot);
}

int	ft_argv_arrangement(char	**argv, t_stack *lst_of_nbr)
{
	int			i;
	char		**tmp;
	int			j;
	int			i_fin;
	long long	res;


	i_fin = 0;
	i = 1;
	while (argv[i])
	{
		j = 0;
		tmp = ft_split (argv[i++], ' ');
		if (!tmp)
			return (1);
		while (tmp[j] && (i_fin < lst_of_nbr -> nbr_of_nbr))
		{
			res = ft_atoi_long(tmp[j++]);
			if (res > 2147483647 || res < -2147483648)
				return(ft_free(tmp), 1);
			lst_of_nbr -> stack_a[i_fin++] = res;
		}
		ft_free(tmp);
	}
	return (0);
}

int	ft_double_check(t_stack *lst_of_nbr)
{
	int	tmp;
	int	j;
	int	code_error;
	int	k;

	code_error = 0;
	k = 0;
	while (k < lst_of_nbr -> nbr_of_nbr && (code_error == 0))
	{
		j = 0;
		tmp = lst_of_nbr -> stack_a[k];
		while (j < lst_of_nbr -> nbr_of_nbr)
		{
			if (lst_of_nbr -> stack_a[j] == tmp && (j != k))
				code_error = 1;
			j++;
		}
		k++;
	}
	if (code_error == 1)
		return (1);
	return (0);
}

void	ft_parser_init(int argc, char **argv, t_stack	*lst_of_nbr)
{
	int		i;
	int		code;

	i = 1;
	lst_of_nbr -> nbr_of_nbr = 0;
	if ((2 > argc ) || ( 2 == argc  && !argv[1][0])) //idee faire une verificaiton que le nombre de nombre n'est pas superieur a int max, ptet chagner le type pout un ositif strict
	{
		if  ( 2 == argc  && !argv[1][0])
			write(2, "Error\n", 6);
		exit(0);
	}
	while(argv[i])
		lst_of_nbr -> nbr_of_nbr += ft_count_nbr_arg(argv[i++], ' ');
	ft_verif_arg_if_ok(argc, argv, lst_of_nbr);
	ft_init_a_b(lst_of_nbr);
	code = ft_argv_arrangement(argv,lst_of_nbr);
	if (code == 0)
		code = ft_double_check(lst_of_nbr);
	if (code == 1 || lst_of_nbr -> nbr_of_nbr == 1 || lst_of_nbr -> nbr_of_nbr == 0)
	{
		ft_free_struct(lst_of_nbr);
		if ((code != 1 && lst_of_nbr -> nbr_of_nbr == 1) || code == 2)
					exit (0);
		write(2, "Error\n", 6);
		exit (1);
	}
}
