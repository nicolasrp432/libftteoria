/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nicorodr <nicorodr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 14:10:30 by nicorodr          #+#    #+#             */
/*   Updated: 2025/10/16 16:10:19 by nicorodr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/**
 * @brief Crea una nueva cadena a partir de una porción de otra
 *
 * Reserva memoria y devuelve una nueva cadena que es una copia de la porción
 * de la cadena 's' que comienza en el índice 'start' y tiene longitud máxima 'len'.
 *
 * @param s Cadena original de la que extraer la subcadena
 * @param start Índice donde comienza la subcadena
 * @param len Longitud máxima de la subcadena
 * @return char* Nueva cadena con la subcadena, o NULL si falla la reserva de memoria
 */
char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char	*substr;
	size_t	s_len;
	size_t	i;

	/* Verificamos si s es NULL */
	if (s == NULL)
		return (NULL);

	/* Obtenemos la longitud de la cadena original */
	s_len = ft_strlen(s);

	/* Si start está más allá del final de la cadena */
	if (start >= s_len)
	{
		/* Retornamos una cadena vacía */
		substr = (char *)malloc(sizeof(char) * 1);
		if (substr == NULL)
			return (NULL);
		substr[0] = '\0';
		return (substr);
	}

	/* Ajustamos len si es demasiado grande */
	if (len > s_len - start)
		len = s_len - start;

	/* Reservamos memoria para la nueva cadena (+1 para el '\0') */
	substr = (char *)malloc(sizeof(char) * (len + 1));
	if (substr == NULL)
		return (NULL);

	/* Copiamos los caracteres */
	i = 0;
	while (i < len && s[start + i] != '\0')
	{
		substr[i] = s[start + i];
		i++;
	}

	/* Agregamos el carácter nulo terminador */
	substr[i] = '\0';

	return (substr);
}