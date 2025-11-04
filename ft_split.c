/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pfreyhof <pfreyhof@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/25 14:32:38 by pfreyhof          #+#    #+#             */
/*   Updated: 2025/10/22 11:11:15 by pfreyhof         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	countwords(char const *s, char c)
{
	size_t	i;
	size_t	r;

	r = 0;
	i = 0;
	while (s[i])
	{
		if (s[i] != c && (s[i + 1] == c || s[i + 1] == '\0'))
			r++;
		i++;
	}
	return (r);
}

static size_t	wordlen(char const *s, char c, size_t i)
{
	size_t	l;

	l = 0;
	while (s[i + l] != c && s[i + l])
		l++;
	return (l);
}

char	**ft_split(char const *s, char c)
{
	size_t		w;
	size_t		i;
	size_t		j;
	char		**res;

	i = 0;
	j = 0;
	w = countwords(s, c);
	res = malloc(sizeof(char *) * (w + 1));
	res[w] = NULL;
	while (j < w)
	{
		if (s[i] != c)
		{
			res[j] = malloc(sizeof(char) * (wordlen(s, c, i) + 1));
			ft_strlcpy(res[j], s + i, wordlen(s, c, i) + 1);
			i += wordlen(s, c, i);
			j++;
		}
		else
			i++;
	}
	return (res);
}
