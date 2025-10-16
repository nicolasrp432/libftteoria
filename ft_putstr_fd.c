/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nicorodr <nicorodr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 14:11:30 by nicorodr          #+#    #+#             */
/*   Updated: 2025/10/16 16:10:41 by nicorodr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/**
 * @brief Escribe una cadena en un file descriptor
 *
 * Envía la cadena 's' al file descriptor especificado.
 * Si 's' es NULL, no hace nada.
 *
 * @param s Cadena a escribir
 * @param fd File descriptor donde escribir
 */
void	ft_putstr_fd(char *s, int fd)
{
	/* Verificamos que s no sea NULL */
	if (s == NULL)
		return;

	/* Usamos write para escribir la cadena completa */
	/* ft_strlen nos da la longitud exacta de la cadena */
	write(fd, s, ft_strlen(s));
}