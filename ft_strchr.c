/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nicorodr <nicorodr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 14:10:30 by nicorodr          #+#    #+#             */
/*   Updated: 2025/10/16 16:09:56 by nicorodr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/**
 * @brief Busca la primera aparición de un carácter en una cadena
 *
 * Localiza la primera aparición del carácter 'c' (convertido a char) en la
 * cadena 's'. La búsqueda incluye el carácter nulo terminador.
 *
 * @param s Cadena donde buscar el carácter
 * @param c Carácter a buscar (se convierte a char)
 * @return char* Puntero al carácter encontrado, o NULL si no se encuentra
 */
char	*ft_strchr(const char *s, int c)
{
	/* Recorremos la cadena carácter por carácter */
	while (*s != '\0')
	{
		/* Si encontramos el carácter buscado */
		if (*s == (char)c)
		{
			/* Retornamos un puntero a esa posición */
			return ((char *)s);
		}
		/* Pasamos al siguiente carácter */
		s++;
	}

	/* Verificamos si el carácter buscado es el nulo terminador */
	if ((char)c == '\0')
	{
		/* Retornamos un puntero al final de la cadena */
		return ((char *)s);
	}

	/* Si no encontramos el carácter, retornamos NULL */
	return (NULL);
}