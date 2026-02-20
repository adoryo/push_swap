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

static void	ft_free(char **dest, size_t i)
{
	while (i > 0)
	{
		free(dest[--i]);
	}
	free(dest);
}


// static void	ft_parser(argc, argv);
// {
// if ((2 > argc ) || ( 2 == argc  && !argv[1][0]))
// {
// 	write(1, "ERROR\n", 6);
// 	exit(1);
// }




// }



int	main(int argc, char **argv)
{
	ft_parser(argc, argv);




	// if	argv = ft_split(argv[1], ' ')
	// 	argc = ft_count_nbr_arg(argv);
	// printf("argc = %d\n", argc);



	//
	// int i = 0;
	// 									while(argv[i])
	// 									{
	// 										printf("%s\n", argv[i]);
	// 										i++;
	// 									}
	// if (argc == 2)
	// 	ft_free(argv, argc);


}
