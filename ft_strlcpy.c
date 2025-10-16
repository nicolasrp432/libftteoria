/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nicorodr <nicorodr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 14:14:00 by nicorodr          #+#    #+#             */
/*   Updated: 2025/10/16 16:13:56 by nicorodr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/**
 * @brief Copia una cadena con límite de tamaño
 *
 * Copia hasta 'size-1' caracteres de 'src' a 'dst', asegurando que 'dst'
 * siempre termine con un carácter nulo. Retorna la longitud total de 'src'.
 *
 * @param dst Buffer destino donde copiar la cadena
 * @param src Cadena origen a copiar
 * @param size Tamaño máximo del buffer destino (incluyendo espacio para '\0')
 * @return size_t Longitud total de la cadena 'src'
 */
size_t	ft_strlcpy(char *dst, const char *src, size_t size)
{
	size_t	src_len;
	size_t	i;

	/* Obtenemos la longitud de la cadena origen */
	src_len = ft_strlen(src);

	/* Si no hay espacio para ningún carácter (size == 0) */
	if (size == 0)
	{
		return (src_len);
	}

	/* Copiamos caracteres hasta llegar al límite o al final de src */
	i = 0;
	while (i < size - 1 && src[i] != '\0')
	{
		dst[i] = src[i];
		i++;
	}

	/* Agregamos siempre el carácter nulo terminador */
	dst[i] = '\0';

	/* Retornamos la longitud total de src */
	return (src_len);
}