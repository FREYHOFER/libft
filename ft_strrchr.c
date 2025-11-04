/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pfreyhof <pfreyhof@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/22 10:50:16 by pfreyhof          #+#    #+#             */
/*   Updated: 2025/10/22 11:08:55 by pfreyhof         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	int		i;
	char	*p;

	p = (char *) s;
	i = ft_strlen(s);
	while (i >= 0)
	{
		if (p[i] == (unsigned char)c)
			return (p + i);
		i--;
	}
	return (NULL);
}
