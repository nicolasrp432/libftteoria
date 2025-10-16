/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nicorodr <nicorodr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 14:15:15 by nicorodr          #+#    #+#             */
/*   Updated: 2025/10/16 16:14:34 by nicorodr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/**
 * @brief Convierte una cadena a un entero
 *
 * Convierte la parte inicial de la cadena 'str' a un valor int.
 * Se ignoran los espacios en blanco iniciales y se reconoce un signo opcional.
 *
 * @param str Cadena a convertir
 * @return int Valor entero convertido
 */
int	ft_atoi(const char *str)
{
	int	sign;
	int	result;
	int	i;

	/* Inicializamos variables */
	sign = 1;
	result = 0;
	i = 0;

	/* Saltamos espacios en blanco iniciales */
	while (str[i] == ' ' || str[i] == '\t' || str[i] == '\n' ||
		   str[i] == '\v' || str[i] == '\f' || str[i] == '\r')
	{
		i++;
	}

	/* Verificamos si hay un signo */
	if (str[i] == '-')
	{
		sign = -1;
		i++;
	}
	else if (str[i] == '+')
	{
		i++;
	}

	/* Convertimos los dígitos a número */
	while (str[i] >= '0' && str[i] <= '9')
	{
		/* Verificamos overflow antes de multiplicar */
		if (result > 2147483647 / 10 ||
			(result == 2147483647 / 10 && str[i] - '0' > 7))
		{
			if (sign == 1)
				return (2147483647);
			else
				return (-2147483648);
		}

		result = result * 10 + (str[i] - '0');
		i++;
	}

	/* Aplicamos el signo y retornamos el resultado */
	return (sign * result);
}