/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nicorodr <nicorodr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 14:16:30 by nicorodr          #+#    #+#             */
/*   Updated: 2025/10/16 16:15:17 by nicorodr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/**
 * @brief Escribe un número entero en un file descriptor
 *
 * Envía el número 'n' al file descriptor especificado.
 * Maneja números negativos y positivos correctamente.
 *
 * @param n Número entero a escribir
 * @param fd File descriptor donde escribir
 */
void	ft_putnbr_fd(int n, int fd)
{
	/* Caso especial para el número más pequeño (INT_MIN) */
	if (n == -2147483648)
	{
		write(fd, "-2147483648", 11);
		return;
	}

	/* Si el número es negativo */
	if (n < 0)
	{
		/* Escribimos el signo menos */
		write(fd, "-", 1);
		/* Convertimos el número a positivo para procesarlo */
		n = -n;
	}

	/* Si el número tiene más de un dígito */
	if (n >= 10)
	{
		/* Llamada recursiva para escribir los dígitos superiores */
		ft_putnbr_fd(n / 10, fd);
	}

	/* Escribimos el dígito actual */
	{
		char	digit = n % 10 + '0';
		write(fd, &digit, 1);
	}
}