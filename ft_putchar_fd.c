/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putchar_fd.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nicorodr <nicorodr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 14:11:15 by nicorodr          #+#    #+#             */
/*   Updated: 2025/10/16 16:10:34 by nicorodr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/**
 * @brief Escribe un carácter en un file descriptor
 *
 * Envía el carácter 'c' al file descriptor especificado.
 *
 * @param c Carácter a escribir
 * @param fd File descriptor donde escribir
 */
void	ft_putchar_fd(char c, int fd)
{
	/* Usamos la función write para escribir un solo carácter */
	write(fd, &c, 1);
}