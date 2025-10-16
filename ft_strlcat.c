/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nicorodr <nicorodr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 14:14:15 by nicorodr          #+#    #+#             */
/*   Updated: 2025/10/16 16:14:04 by nicorodr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/**
 * @brief Concatena cadenas con límite de tamaño
 *
 * Agrega la cadena 'src' al final de 'dst', asegurando que 'dst' no exceda
 * el tamaño 'size' y siempre termine con carácter nulo. Retorna la longitud
 * total que tendría la cadena resultante.
 *
 * @param dst Cadena destino donde agregar src
 * @param src Cadena a agregar al final de dst
 * @param size Tamaño máximo del buffer dst (incluyendo espacio para '\0')
 * @return size_t Longitud total que tendría la cadena resultante
 */
size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	dst_len;
	size_t	src_len;
	size_t	i;

	/* Obtenemos las longitudes de ambas cadenas */
	dst_len = ft_strlen(dst);
	src_len = ft_strlen(src);

	/* Si el tamaño del buffer es menor o igual a la longitud actual de dst */
	if (size <= dst_len)
	{
		/* Retornamos la longitud de src más el tamaño del buffer */
		return (src_len + size);
	}

	/* Copiamos caracteres de src hasta llegar al límite disponible */
	i = 0;
	while (src[i] != '\0' && dst_len + i < size - 1)
	{
		dst[dst_len + i] = src[i];
		i++;
	}

	/* Agregamos el carácter nulo terminador */
	dst[dst_len + i] = '\0';

	/* Retornamos la longitud total que tendría la cadena (dst + src) */
	return (dst_len + src_len);
}