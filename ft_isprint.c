/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isprint.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nicorodr <nicorodr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 14:13:15 by nicorodr          #+#    #+#             */
/*   Updated: 2025/10/16 16:13:34 by nicorodr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/**
 * @brief Verifica si un carácter es imprimible
 *
 * @param c Carácter a verificar
 * @return int 1 si el carácter es imprimible (32-126 en ASCII), 0 en caso contrario
 */
int	ft_isprint(int c)
{
	return (c >= 32 && c <= 126);
}