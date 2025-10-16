/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nicorodr <nicorodr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 14:17:00 by nicorodr          #+#    #+#             */
/*   Updated: 2025/10/16 16:20:22 by nicorodr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/**
 * @brief Convierte un entero a una cadena de caracteres
 *
 * Crea una nueva cadena que representa el valor entero 'n' asignada con malloc().
 * Maneja números negativos correctamente.
 *
 * @param n Entero a convertir
 * @return char* Nueva cadena con la representación del número, o NULL si falla malloc()
 */
char	*ft_itoa(int n)
{
	char	*str;
	int		temp;
	int		len;

	/* Caso especial para el número 0 */
	if (n == 0)
	{
		str = (char *)malloc(sizeof(char) * 2);
		if (str == NULL)
			return (NULL);
		str[0] = '0';
		str[1] = '\0';
		return (str);
	}

	/* Caso especial para INT_MIN (número más pequeño) */
	if (n == -2147483648)
	{
		str = (char *)malloc(sizeof(char) * 12);
		if (str == NULL)
			return (NULL);
		ft_strlcpy(str, "-2147483648", 12);
		return (str);
	}

	/* Calculamos la longitud del número */
	temp = n;
	len = 0;

	/* Si es negativo */
	if (n < 0)
	{
		temp = -temp;
		len++;
	}

	/* Contamos los dígitos */
	while (temp > 0)
	{
		temp /= 10;
		len++;
	}

	/* Asignamos memoria (+1 para el carácter nulo) */
	str = (char *)malloc(sizeof(char) * (len + 1));
	if (str == NULL)
	{
		return (NULL);
	}

	/* Agregamos el carácter nulo */
	str[len] = '\0';

	/* Si es negativo */
	if (n < 0)
	{
		str[0] = '-';
		n = -n;
	}

	/* Convertimos cada dígito a carácter */
	while (n > 0)
	{
		len--;
		str[len] = n % 10 + '0';
		n /= 10;
	}

	return (str);
}