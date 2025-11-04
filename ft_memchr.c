/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pfreyhof <pfreyhof@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/22 11:12:30 by pfreyhof          #+#    #+#             */
/*   Updated: 2025/10/22 15:17:29 by pfreyhof         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	size_t			i;
	unsigned char	ch;
	unsigned char	*p;

	ch = c;
	p = (unsigned char *)s;
	i = 0;
	while (i < n)
	{
		if (p[i] == (ch))
			return (p + i);
		i++;
	}
	return (NULL);
}
