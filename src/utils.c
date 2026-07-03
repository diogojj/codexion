/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dide-jes <dide-jes@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/03 17:30:18 by dide-jes          #+#    #+#             */
/*   Updated: 2026/07/03 17:33:44 by dide-jes         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "codexion.h"

/*
 * @brief sends an error msg and exits
 * @param str error msg to print
*/
void err(const char *str)
{
	fprintf(stderr, "%s", str);
	exit(1);
}