/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nicorodr <nicorodr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 14:15:45 by nicorodr          #+#    #+#             */
/*   Updated: 2025/10/16 16:14:51 by nicorodr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/**
 * @brief Duplica una cadena asignando memoria dinámicamente
 *
 * Crea una copia exacta de la cadena 's' asignando memoria con malloc().
 * La memoria asignada debe liberarse posteriormente con free().
 *
 * @param s Cadena a duplicar
 * @return char* Puntero a la nueva cadena duplicada, o NULL si falla malloc()
 */
char	*ft_strdup(const char *s)
{
	char	*dup;
	size_t	len;
	size_t	i;

	/* Verificamos que s no sea NULL */
	if (s == NULL)
	{
		return (NULL);
	}

	/* Obtenemos la longitud de la cadena original */
	len = ft_strlen(s);

	/* Asignamos memoria para la nueva cadena (+1 para el '\0') */
	dup = (char *)malloc(sizeof(char) * (len + 1));

	/* Si malloc falló, retornamos NULL */
	if (dup == NULL)
	{
		return (NULL);
	}

	/* Copiamos carácter por carácter */
	i = 0;
	while (i < len)
	{
		dup[i] = s[i];
		i++;
	}

	/* Agregamos el carácter nulo terminador */
	dup[i] = '\0';

	/* Retornamos el puntero a la cadena duplicada */
	return (dup);
}