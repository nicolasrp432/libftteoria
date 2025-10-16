/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nicorodr <nicorodr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 14:14:45 by nicorodr          #+#    #+#             */
/*   Updated: 2025/10/16 16:14:18 by nicorodr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/**
 * @brief Compara dos áreas de memoria
 *
 * Compara los primeros 'n' bytes de las áreas de memoria 's1' y 's2'.
 *
 * @param s1 Primera área de memoria a comparar
 * @param s2 Segunda área de memoria a comparar
 * @param n Número de bytes a comparar
 * @return int 0 si las áreas son idénticas, diferencia positiva si s1 > s2, negativa si s1 < s2
 */
int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	const unsigned char	*p1;
	const unsigned char	*p2;
	size_t				i;

	/* Inicializamos los punteros auxiliares */
	p1 = (const unsigned char *)s1;
	p2 = (const unsigned char *)s2;
	i = 0;

	/* Comparamos byte a byte hasta llegar al límite n */
	while (i < n)
	{
		/* Si encontramos bytes diferentes */
		if (p1[i] != p2[i])
		{
			/* Retornamos la diferencia */
			return ((unsigned char)p1[i] - (unsigned char)p2[i]);
		}
		i++;
	}

	/* Si todos los bytes son iguales, retornamos 0 */
	return (0);
}