/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nicorodr <nicorodr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 14:13:30 by nicorodr          #+#    #+#             */
/*   Updated: 2025/10/16 16:13:41 by nicorodr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/**
 * @brief Busca la última aparición de un carácter en una cadena
 *
 * Localiza la última aparición del carácter 'c' (convertido a char) en la
 * cadena 's'. La búsqueda incluye el carácter nulo terminador.
 *
 * @param s Cadena donde buscar el carácter
 * @param c Carácter a buscar (se convierte a char)
 * @return char* Puntero al carácter encontrado, o NULL si no se encuentra
 */
char	*ft_strrchr(const char *s, int c)
{
	const char	*last_occurrence;

	/* Inicializamos el puntero de última aparición como NULL */
	last_occurrence = NULL;

	/* Recorremos la cadena completa */
	while (*s != '\0')
	{
		/* Si encontramos el carácter buscado */
		if (*s == (char)c)
		{
			/* Guardamos esta posición como la última encontrada hasta ahora */
			last_occurrence = s;
		}
		s++;
	}

	/* Verificamos si el carácter buscado es el nulo terminador */
	if ((char)c == '\0')
	{
		/* Retornamos un puntero al final de la cadena */
		return ((char *)s);
	}

	/* Retornamos la última aparición encontrada, o NULL si no se encontró */
	return ((char *)last_occurrence);
}