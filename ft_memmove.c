/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nicorodr <nicorodr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 14:13:45 by nicorodr          #+#    #+#             */
/*   Updated: 2025/10/16 16:13:49 by nicorodr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/**
 * @brief Copia un bloque de memoria con manejo de solapamiento
 *
 * Copia los primeros 'n' bytes del área de memoria 'src' al área de memoria 'dest'.
 * Las áreas de memoria pueden solaparse de forma segura.
 *
 * @param dest Puntero al bloque de memoria destino
 * @param src Puntero al bloque de memoria origen
 * @param n Número de bytes a copiar
 * @return void* Puntero al bloque de memoria destino
 */
void	*ft_memmove(void *dest, const void *src, size_t n)
{
	/* Declaramos punteros auxiliares para trabajar byte a byte */
	unsigned char		*d;
	const unsigned char	*s;
	size_t				i;

	/* Si tanto dest como src son NULL, retornamos NULL */
	if (dest == NULL && src == NULL)
		return (NULL);

	/* Inicializamos los punteros */
	d = (unsigned char *)dest;
	s = (const unsigned char *)src;

	/* Si el área de destino está después del área de origen */
	/* Copiamos de adelante hacia atrás para evitar solapamiento */
	if (d > s && d < s + n)
	{
		i = n;
		while (i > 0)
		{
			i--;
			d[i] = s[i];
		}
	}
	/* Si el área de origen está después del área de destino, o no hay solapamiento */
	/* Copiamos de atrás hacia adelante (comportamiento normal) */
	else
	{
		i = 0;
		while (i < n)
		{
			d[i] = s[i];
			i++;
		}
	}

	/* Retornamos el puntero al destino */
	return (dest);
}