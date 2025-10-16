/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nicorodr <nicorodr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 14:09:30 by nicorodr          #+#    #+#             */
/*   Updated: 2025/10/16 16:09:28 by nicorodr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/**
 * @brief Establece bytes a cero en un bloque de memoria
 *
 * Esta función es equivalente a llamar ft_memset(s, 0, n).
 * Establece los primeros 'n' bytes del área de memoria apuntada por 's' a cero.
 *
 * @param s Puntero al bloque de memoria donde establecer los valores a cero
 * @param n Número de bytes a establecer a cero
 */
void	ft_bzero(void *s, size_t n)
{
	/* Simplemente llamamos a ft_memset con 0 como valor */
	ft_memset(s, 0, n);
}