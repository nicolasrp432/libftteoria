/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nicorodr <nicorodr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 14:09:00 by nicorodr          #+#    #+#             */
/*   Updated: 2025/10/16 16:09:21 by nicorodr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/**
 * @brief Establece un valor específico en un bloque de memoria
 *
 * Esta función copia el valor 'c' (convertido a unsigned char) en los primeros
 * 'n' bytes del área de memoria apuntada por 's'.
 *
 * @param s Puntero al bloque de memoria donde establecer los valores
 * @param c Valor a establecer (se convierte a unsigned char)
 * @param n Número de bytes a establecer
 * @return void* Puntero al bloque de memoria modificado (el mismo que 's')
 */
void	*ft_memset(void *s, int c, size_t n)
{
	/* Declaramos un puntero auxiliar para recorrer la memoria */
	/* Usamos unsigned char * para trabajar byte a byte */
	unsigned char	*p;
	size_t			i;

	/* Inicializamos el puntero al inicio del bloque de memoria */
	p = (unsigned char *)s;
	i = 0;

	/* Bucle para establecer cada byte */
	while (i < n)
	{
		/* Establecemos el valor c en la posición actual */
		p[i] = (unsigned char)c;
		/* Pasamos al siguiente byte */
		i++;
	}

	/* Retornamos el puntero original (como hace la función estándar) */
	return (s);
}