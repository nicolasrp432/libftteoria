/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nicorodr <nicorodr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 14:14:30 by nicorodr          #+#    #+#             */
/*   Updated: 2025/10/16 16:14:11 by nicorodr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/**
 * @brief Busca un byte específico en un área de memoria
 *
 * Localiza la primera aparición del byte 'c' en los primeros 'n' bytes
 * del área de memoria apuntada por 's'.
 *
 * @param s Puntero al área de memoria donde buscar
 * @param c Byte a buscar (se convierte a unsigned char)
 * @param n Número máximo de bytes a examinar
 * @return void* Puntero al byte encontrado, o NULL si no se encuentra
 */
void	*ft_memchr(const void *s, int c, size_t n)
{
	const unsigned char	*p;
	size_t				i;

	/* Inicializamos el puntero auxiliar */
	p = (const unsigned char *)s;
	i = 0;

	/* Buscamos byte a byte hasta llegar al límite n */
	while (i < n)
	{
		/* Si encontramos el byte buscado */
		if (p[i] == (unsigned char)c)
		{
			/* Retornamos un puntero a esa posición */
			return ((void *)(p + i));
		}
		i++;
	}

	/* Si no encontramos el byte, retornamos NULL */
	return (NULL);
}