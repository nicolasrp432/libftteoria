/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nicorodr <nicorodr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 14:16:00 by nicorodr          #+#    #+#             */
/*   Updated: 2025/10/16 16:14:58 by nicorodr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/**
 * @brief Une dos cadenas en una nueva cadena
 *
 * Crea una nueva cadena que es el resultado de concatenar 's1' y 's2'.
 * La memoria para la nueva cadena se asigna dinámicamente con malloc().
 *
 * @param s1 Primera cadena
 * @param s2 Segunda cadena
 * @return char* Nueva cadena con s1 + s2, o NULL si falla malloc()
 */
char	*ft_strjoin(char const *s1, char const *s2)
{
	char	*joined;
	size_t	s1_len;
	size_t	s2_len;
	size_t	i;

	/* Verificamos que ambas cadenas no sean NULL */
	if (s1 == NULL || s2 == NULL)
	{
		return (NULL);
	}

	/* Obtenemos las longitudes de ambas cadenas */
	s1_len = ft_strlen(s1);
	s2_len = ft_strlen(s2);

	/* Asignamos memoria para la cadena resultante (+1 para el '\0') */
	joined = (char *)malloc(sizeof(char) * (s1_len + s2_len + 1));

	/* Si malloc falló, retornamos NULL */
	if (joined == NULL)
	{
		return (NULL);
	}

	/* Copiamos la primera cadena */
	i = 0;
	while (i < s1_len)
	{
		joined[i] = s1[i];
		i++;
	}

	/* Copiamos la segunda cadena */
	while (*s2 != '\0')
	{
		joined[i] = *s2;
		i++;
		s2++;
	}

	/* Agregamos el carácter nulo terminador */
	joined[i] = '\0';

	/* Retornamos la cadena unida */
	return (joined);
}