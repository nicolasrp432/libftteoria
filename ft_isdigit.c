/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isdigit.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nicorodr <nicorodr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 10:18:00 by nicorodr          #+#    #+#             */
/*   Updated: 2025/10/16 12:18:45 by nicorodr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/**
 * @brief Verifica si un carácter es un dígito numérico
 *
 * @param c Carácter a verificar
 * @return int 1 si el carácter es un dígito (0-9), 0 en caso contrario
 */
int	ft_isdigit(int c)
{
	return (c >= '0' && c <= '9');
}