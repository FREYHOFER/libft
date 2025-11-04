/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pfreyhof <pfreyhof@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/21 19:08:37 by pfreyhof          #+#    #+#             */
/*   Updated: 2025/10/22 15:15:11 by pfreyhof         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *s, int c)
{
	int		i;
	char	*p;

	p = (char *) s;
	i = 0;
	while (p[i])
	{
		if (p[i] == (unsigned char)c)
			return (p + i);
		i++;
	}
	if (p[i] == (unsigned char)c)
		return (p + i);
	return (NULL);
}
