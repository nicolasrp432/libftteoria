/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nicorodr <nicorodr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 14:11:00 by nicorodr          #+#    #+#             */
/*   Updated: 2025/10/16 16:10:27 by nicorodr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/**
 * @brief Compara dos cadenas hasta un número máximo de caracteres
 *
 * Compara lexicográficamente las cadenas 's1' y 's2' hasta un máximo de 'n' caracteres
 * o hasta encontrar un carácter diferente o un carácter nulo.
 *
 * @param s1 Primera cadena a comparar
 * @param s2 Segunda cadena a comparar
 * @param n Número máximo de caracteres a comparar
 * @return int 0 si las cadenas son iguales, diferencia positiva si s1 > s2, negativa si s1 < s2
 */
int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	size_t	i;

	i = 0;

	/* Comparamos carácter por carácter hasta llegar al límite n */
	while (i < n && s1[i] != '\0' && s2[i] != '\0')
	{
		/* Si encontramos caracteres diferentes */
		if (s1[i] != s2[i])
		{
			/* Retornamos la diferencia */
			return ((unsigned char)s1[i] - (unsigned char)s2[i]);
		}
		i++;
	}

	/* Si llegamos al límite n o a alguna cadena terminada */
	if (i == n)
	{
		/* Las cadenas son iguales hasta el límite */
		return (0);
	}

	/* Una cadena terminó antes que la otra */
	return ((unsigned char)s1[i] - (unsigned char)s2[i]);
}