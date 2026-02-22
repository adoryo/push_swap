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

int	*ft_argv_arrangement(char	**argv, int	nbr_of_nbr)
{
	int		*argv_final;
	int		i;
	char	**tmp;
	int		j;
	int		i_fin;

	i_fin = 0;
	i = 1;
	argv_final = (int *)malloc(sizeof(int) * (nbr_of_nbr));
	while (argv[i])
	{
		j = 0;
		tmp = ft_split (argv[i++], ' ');
		if (!tmp || !argv_final)
		{
			ft_free(tmp);
			free(argv_final);
			exit(1);
		}
		printf("tmp[%d] = %s\n", j, tmp[j]);
		while (tmp[j] && (i_fin < nbr_of_nbr))
			argv_final[i_fin++] = ft_atoi(tmp[j++]);
		ft_free(tmp);
	}
	return (argv_final);
}

int	ft_double_check(int *lst_of_nbr, int nbr_of_nbr)
{
	int	tmp;
	int	j;
	int	code_error;
	int	k;

	code_error = 0;
	k = 0;
	while (k < nbr_of_nbr || (code_error == 1))
	{
		j = 0;
		tmp = lst_of_nbr[k];
		while (j < nbr_of_nbr)
		{
			if (lst_of_nbr[j] == tmp && (j != k))
				code_error = 1;
			j++;
		}
		k++;
	}
	if (code_error == 1)
		return (1);
	return (0);
}

void	ft_parser(int argc, char **argv)
{
	int		nbr_of_nbr;
	int		i;
	int		*lst_of_nbr;

	i = 1;
	nbr_of_nbr = 0;
	if ((2 > argc ) || ( 2 == argc  && !argv[1][0]))
	{
		write(1, "ERROR\n", 6);
		exit(1);
	}
	while(argv[i])
		nbr_of_nbr += ft_count_nbr_arg(argv[i++], ' ');
																			printf("nbr_of_nbr = %d\n", nbr_of_nbr);
	ft_verif_arg_if_ok(argc, argv);// pas oublier de enlever les cas 23 131 3123 1 +2 ( donc le + devant le 2) et les double
	lst_of_nbr = ft_argv_arrangement(argv, nbr_of_nbr);
							int j = 0;
							while(j < nbr_of_nbr)
							{
								printf("lst_of_nbr[%d] = %d\n", j, lst_of_nbr[j]);
								j++;
							}
	if (ft_double_check(lst_of_nbr, nbr_of_nbr) == 1)

}
