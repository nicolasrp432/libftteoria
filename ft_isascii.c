/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isascii.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nicorodr <nicorodr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 14:13:00 by nicorodr          #+#    #+#             */
/*   Updated: 2025/10/16 16:13:28 by nicorodr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/**
 * @brief Verifica si un carácter está en la tabla ASCII
 *
 * @param c Carácter a verificar
 * @return int 1 si el carácter está en el rango ASCII (0-127), 0 en caso contrario
 */
int	ft_isascii(int c)
{
	return (c >= 0 && c <= 127);
}