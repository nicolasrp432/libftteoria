/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nicorodr <nicorodr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 14:16:45 by nicorodr          #+#    #+#             */
/*   Updated: 2025/10/16 16:15:34 by nicorodr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/**
 * @brief Elimina caracteres específicos del principio y final de una cadena
 *
 * Crea una nueva cadena eliminando todos los caracteres de 'set' que aparecen
 * al principio y al final de 's1'. La nueva cadena se asigna con malloc().
 *
 * @param s1 Cadena original a recortar
 * @param set Caracteres a eliminar del principio y final
 * @return char* Nueva cadena recortada, o NULL si falla malloc()
 */
char	*ft_strtrim(char const *s1, char const *set)
{
	char	*trimmed;
	size_t	start;
	size_t	end;
	size_t	len;
	size_t	i;

	/* Verificamos que ambas cadenas no sean NULL */
	if (s1 == NULL || set == NULL)
	{
		return (NULL);
	}

	/* Encontramos el primer carácter que NO está en set */
	start = 0;
	while (s1[start] != '\0' && ft_strchr(set, s1[start]) != NULL)
	{
		start++;
	}

	/* Si toda la cadena está formada por caracteres de set */
	if (s1[start] == '\0')
	{
		trimmed = (char *)malloc(sizeof(char) * 1);
		if (trimmed == NULL)
			return (NULL);
		trimmed[0] = '\0';
		return (trimmed);
	}

	/* Encontramos el último carácter que NO está en set */
	end = ft_strlen(s1) - 1;
	while (end > start && ft_strchr(set, s1[end]) != NULL)
	{
		end--;
	}

	/* Calculamos la longitud de la cadena recortada */
	len = end - start + 1;

	/* Asignamos memoria para la cadena recortada */
	trimmed = (char *)malloc(sizeof(char) * (len + 1));
	if (trimmed == NULL)
	{
		return (NULL);
	}

	/* Copiamos los caracteres */
	i = 0;
	while (start <= end)
	{
		trimmed[i] = s1[start];
		i++;
		start++;
	}

	/* Agregamos el carácter nulo terminador */
	trimmed[i] = '\0';

	return (trimmed);
}