/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nicorodr <nicorodr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 14:10:45 by nicorodr          #+#    #+#             */
/*   Updated: 2025/10/16 16:10:11 by nicorodr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/**
 * @brief Copia un bloque de memoria
 *
 * Copia los primeros 'n' bytes del área de memoria 'src' al área de memoria 'dest'.
 * Las áreas de memoria no deben solaparse.
 *
 * @param dest Puntero al bloque de memoria destino
 * @param src Puntero al bloque de memoria origen
 * @param n Número de bytes a copiar
 * @return void* Puntero al bloque de memoria destino
 */
void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	/* Declaramos punteros auxiliares para trabajar byte a byte */
	unsigned char		*d;
	const unsigned char	*s;
	size_t				i;

	/* Inicializamos los punteros */
	d = (unsigned char *)dest;
	s = (const unsigned char *)src;
	i = 0;

	/* Si tanto dest como src son NULL, retornamos NULL */
	if (dest == NULL && src == NULL)
		return (NULL);

	/* Copiamos byte a byte */
	while (i < n)
	{
		/* Copiamos el byte del origen al destino */
		d[i] = s[i];
		i++;
	}

	/* Retornamos el puntero al destino */
	return (dest);
}