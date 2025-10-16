/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putendl_fd.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nicorodr <nicorodr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 14:16:15 by nicorodr          #+#    #+#             */
/*   Updated: 2025/10/16 16:15:10 by nicorodr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/**
 * @brief Escribe una cadena con salto de línea en un file descriptor
 *
 * Envía la cadena 's' seguida de un salto de línea ('\n') al file descriptor
 * especificado. Si 's' es NULL, no hace nada.
 *
 * @param s Cadena a escribir
 * @param fd File descriptor donde escribir
 */
void	ft_putendl_fd(char *s, int fd)
{
	/* Verificamos que s no sea NULL */
	if (s == NULL)
		return;

	/* Usamos write para escribir la cadena */
	write(fd, s, ft_strlen(s));

	/* Escribimos el salto de línea */
	write(fd, "\n", 1);
}