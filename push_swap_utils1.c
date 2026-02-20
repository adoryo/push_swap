/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_utils1.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atrombel <atrombel@student.42lausanne.ch>  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/18 10:53:08 by atrombel          #+#    #+#             */
/*   Updated: 2026/02/18 10:53:10 by atrombel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_error_check(const char *nptr)
{
	int	i;

	i = 0;
	if (!nptr[i])
		return (1);
	printf("nptr[i] = %s\n", nptr);
	while(nptr[i])
	{
		if (nptr[i] == '-' || nptr[i] == '+')
		{
			if ((nptr[i] == '-' || nptr[i] == '+') && (nptr[i - 1] >= '0' && nptr[i - 1] <= '9'))
				return(ft_printf("-error signe position apres nbr %s\n", nptr), 1);// mettre write.. ADAPTER
			i++;

			if (!(nptr[i] >= '0' && nptr[i] <= '9'))
				return(ft_printf("-error signe double&posiiton  %s\n", nptr), 1);// mettre write.. ADAPTER
		}
		while (nptr[i] >= '0' && nptr[i] <= '9')
			i++;
		if (nptr[i] && !((nptr[i] >= '0' && nptr[i] <= '9') || nptr[i] == ' '|| (nptr[i] == '-' || nptr[i] == '+') ))
			return (ft_printf("errorsortie suite du nombre %s\n", nptr), 1);
		if (nptr[i] == ' ')
			i++;
	}
	return (0);
}

// int	ft_double_check(char **argv)
// {
// 	int	tmp;   														A REIMPLMENTER
// 	int	i;
// 	int	j;
// 	int	code_errror;

// 	code_error = 0;
// 	i = 0;
// 	while (argv[i])
// 	{
// 		j = 0;
// 		tmp = ft_itoa(argv[i]);
// 		while (argv[j])
// 		{
// 			if (argv[j++] == tmp)
// 			{
// 				code_error = 1;
// 				break;
// 			}
// 			j++;
// 		}
// 		i++;
// 	}
// 	if (code_error == 1)
// 	{
// 		write(1, "ERROR\n", 6);
// 		exit(1);
// 	}
// }


int	ft_verif_arg_if_ok(int argc, char **argv)
{
	int	i;

	i = 1;
	printf("ft+verifsrgifok entre ok \n");
	//ft_double_check(argv);
	while (argv[i])
	{
		if (ft_error_check(argv[i]) == 1)
		{
			write(1, "ERROR\n", 6);
			exit(1);
		}
		i++;
	}
	i = 1;
	while(argv[i])
	{
		printf("arv[i] = %s\n", argv[i++]);

	}
	return(0);
}

