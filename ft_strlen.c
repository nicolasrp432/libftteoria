/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nicorodr <nicorodr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 14:09:45 by nicorodr          #+#    #+#             */
/*   Updated: 2025/10/16 16:09:35 by nicorodr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/**
 * @brief Calcula la longitud de una cadena de caracteres
 *
 * Cuenta el número de caracteres en la cadena 's', sin incluir el carácter
 * nulo terminador ('\0').
 *
 * @param s Cadena de caracteres cuya longitud calcular
 * @return size_t Longitud de la cadena (número de caracteres)
 */
size_t	ft_strlen(const char *s)
{
	size_t	length;

	/* Inicializamos el contador de longitud */
	length = 0;

	/* Recorremos la cadena hasta encontrar el carácter nulo */
	while (s[length] != '\0')
	{
		/* Pasamos al siguiente carácter */
		length++;
	}

	/* Retornamos la longitud calculada */
	return (length);
}