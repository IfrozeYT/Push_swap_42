/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: thsoulad <thsoulad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 13:32:47 by thsoulad          #+#    #+#             */
/*   Updated: 2026/11/26 13:34:29 by thsoulad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_strcmp(const char *s1, const char *s2)
{
	size_t	compte;

	compte = 0;
	while (s1[compte] || s2[compte])
	{
		if (s1[compte] != s2[compte])
		{
			return ((unsigned char)s1[compte] - (unsigned char)s2[compte]);
		}
		compte++;
	}
	return (0);
}
