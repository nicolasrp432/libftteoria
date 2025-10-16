/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_tolower.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nicorodr <nicorodr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 14:10:15 by nicorodr          #+#    #+#             */
/*   Updated: 2025/10/16 16:09:48 by nicorodr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/**
 * @brief Convierte un carácter a minúscula
 *
 * Si el carácter 'c' es una letra mayúscula (A-Z), la convierte a su
 * equivalente minúscula (a-z). Si no es una letra mayúscula, retorna
 * el carácter sin modificar.
 *
 * @param c Carácter a convertir
 * @return int Carácter convertido a minúscula, o el mismo carácter si no era mayúscula
 */
int	ft_tolower(int c)
{
	/* Verificamos si es una letra mayúscula */
	if (c >= 'A' && c <= 'Z')
	{
		/* Convertimos a minúscula sumando 32 (diferencia ASCII) */
		/* También podríamos usar: c - 'A' + 'a' */
		return (c + 32);
	}

	/* Si no es mayúscula, retornamos el carácter original */
	return (c);
}