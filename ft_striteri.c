/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_striteri.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nicorodr <nicorodr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 14:17:15 by nicorodr          #+#    #+#             */
/*   Updated: 2025/10/16 16:15:49 by nicorodr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/**
 * @brief Aplica una función a cada carácter de una cadena con su índice
 *
 * Para cada carácter de la cadena 's', aplica la función 'f' pasando como
 * parámetros el índice del carácter y un puntero al propio carácter.
 *
 * @param s Cadena a iterar
 * @param f Función a aplicar a cada carácter
 */
void	ft_striteri(char *s, void (*f)(unsigned int, char*))
{
	unsigned int	i;

	/* Verificamos que s y f no sean NULL */
	if (s == NULL || f == NULL)
	{
		return;
	}

	i = 0;
	/* Iteramos sobre cada carácter de la cadena */
	while (s[i] != '\0')
	{
		/* Aplicamos la función f al carácter actual con su índice */
		f(i, &s[i]);
		i++;
	}
}