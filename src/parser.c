/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parser.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dide-jes <dide-jes@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/03 17:02:11 by dide-jes          #+#    #+#             */
/*   Updated: 2026/07/03 17:28:38 by dide-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "codexion.h"

static int ft_atoi(char *str)
{
	int i;

	i = 0;
	if (!str || !str[0])
		err("invalid argmument");
	while(str[i])
	{
		if (!(str[i] >= '0' && str[i] <= '9'))
			err("invalid number");
		i++;
	}
	return(atoi(str));
}

void parser(int argc, char **argv, t_sim *sim)
{
	t_args args;

	args = sim->args;
	if(argc != 9)
		err("wrong number of arguments");
	args.number_of_coders = ft_atoi(argv[1]);
	if (args.number_of_coders == 0)
		err("Number of coders cannot be 0");
	args.time_to_burnout = ft_atoi(argv[2]);
	if (args.time_to_burnout == 0)
		err("time to burnout cannot be 0");
	args.time_to_compile = ft_atoi(argv[3]);
	args.time_to_debug = ft_atoi(argv[4]);
	args.time_to_refactor = ft_atoi(argv[5]);
	args.number_of_compiles = ft_atoi(argv[6]);
	if (args.number_of_compiles == 0)
		err("Number of compiles cannot be 0");
	args.dougle_cooldown = ft_atoi(argv[7]);
	if (strcmp(argv[8], "fifo") == 0)
		args.scheduler = FIFO;
	else if (strcmp(argv[8], "edf") == 0)
		args.scheduler = EDF;
	else
		err("Invalid scheduler");
}
