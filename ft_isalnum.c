/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalnum.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nicorodr <nicorodr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 10:19:00 by nicorodr          #+#    #+#             */
/*   Updated: 2025/10/16 12:19:13 by nicorodr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/**
 * @brief Verifica si un carácter es alfanumérico (letra o dígito)
 *
 * @param c Carácter a verificar
 * @return int 1 si el carácter es alfanumérico, 0 en caso contrario
 */
int	ft_isalnum(int c)
{
	/* Implementación combinando ambos rangos manualmente */
	return ((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z') || (c >= '0' && c <= '9'));
}

/*
   Nota: Aunque esta implementación funciona perfectamente, podríamos
   haber reutilizado nuestras funciones existentes:
   return (ft_isalpha(c) || ft_isdigit(c));

   Esta segunda aproximación es más mantenible y sigue el principio DRY
   (Don't Repeat Yourself), pero ambas son válidas.
*/