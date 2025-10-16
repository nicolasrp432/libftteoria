/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_toupper.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nicorodr <nicorodr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 14:10:00 by nicorodr          #+#    #+#             */
/*   Updated: 2025/10/16 16:09:42 by nicorodr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/**
 * @brief Convierte un carácter a mayúscula
 *
 * Si el carácter 'c' es una letra minúscula (a-z), la convierte a su
 * equivalente mayúscula (A-Z). Si no es una letra minúscula, retorna
 * el carácter sin modificar.
 *
 * @param c Carácter a convertir
 * @return int Carácter convertido a mayúscula, o el mismo carácter si no era minúscula
 */
int	ft_toupper(int c)
{
	/* Verificamos si es una letra minúscula */
	if (c >= 'a' && c <= 'z')
	{
		/* Convertimos a mayúscula restando 32 (diferencia ASCII) */
		/* También podríamos usar: c - 'a' + 'A' */
		return (c - 32);
	}

	/* Si no es minúscula, retornamos el carácter original */
	return (c);
}