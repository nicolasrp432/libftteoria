/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nicorodr <nicorodr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 14:15:00 by nicorodr          #+#    #+#             */
/*   Updated: 2025/10/16 16:14:26 by nicorodr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/**
 * @brief Busca una subcadena dentro de otra con límite de longitud
 *
 * Localiza la primera aparición de la subcadena 'needle' en la cadena 'haystack',
 * buscando como máximo 'len' caracteres.
 *
 * @param haystack Cadena donde buscar
 * @param needle Subcadena a buscar
 * @param len Número máximo de caracteres a examinar
 * @return char* Puntero a la subcadena encontrada, o NULL si no se encuentra
 */
char	*ft_strnstr(const char *haystack, const char *needle, size_t len)
{
	size_t	i;
	size_t	j;
	size_t	needle_len;

	/* Si needle es una cadena vacía, retornamos haystack */
	if (*needle == '\0')
	{
		return ((char *)haystack);
	}

	/* Obtenemos la longitud de needle */
	needle_len = ft_strlen(needle);

	/* Si needle es más larga que len, no puede estar contenida */
	if (needle_len > len)
	{
		return (NULL);
	}

	i = 0;
	/* Recorremos haystack hasta llegar al límite len */
	while (haystack[i] != '\0' && i <= len - needle_len)
	{
		j = 0;
		/* Verificamos si needle coincide empezando en la posición i */
		while (j < needle_len && haystack[i + j] == needle[j])
		{
			j++;
		}

		/* Si encontramos toda la subcadena needle */
		if (j == needle_len)
		{
			/* Retornamos un puntero a esa posición en haystack */
			return ((char *)(haystack + i));
		}

		i++;
	}

	/* Si no encontramos la subcadena, retornamos NULL */
	return (NULL);
}