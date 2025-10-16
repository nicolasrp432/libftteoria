/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_libft.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nicorodr <nicorodr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 14:12:00 by nicorodr          #+#    #+#             */
/*   Updated: 2025/10/16 16:11:47 by nicorodr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include "libft.h"

/**
 * @brief Programa de prueba para verificar que nuestra libft funciona
 */
int	main(void)
{
	/* Prueba de funciones de caracteres */
	printf("=== PRUEBA DE FUNCIONES DE CARACTERES ===\n");
	printf("ft_isalpha('A'): %d (debería ser 1)\n", ft_isalpha('A'));
	printf("ft_isalpha('z'): %d (debería ser 1)\n", ft_isalpha('z'));
	printf("ft_isalpha('5'): %d (debería ser 0)\n", ft_isalpha('5'));
	printf("ft_isdigit('5'): %d (debería ser 1)\n", ft_isdigit('5'));
	printf("ft_isdigit('A'): %d (debería ser 0)\n", ft_isdigit('A'));
	printf("ft_isalnum('A'): %d (debería ser 1)\n", ft_isalnum('A'));
	printf("ft_isalnum('5'): %d (debería ser 1)\n", ft_isalnum('5'));
	printf("ft_isalnum('!'): %d (debería ser 0)\n", ft_isalnum('!'));

	/* Prueba de funciones de strings */
	printf("\n=== PRUEBA DE FUNCIONES DE STRINGS ===\n");
	printf("ft_strlen('Hola Mundo'): %zu (debería ser 10)\n", ft_strlen("Hola Mundo"));
	printf("ft_strchr('Hola', 'o'): %s (debería ser 'ola')\n", ft_strchr("Hola", 'o'));
	printf("ft_strncmp('Hola', 'Hole', 3): %d (debería ser 0)\n", ft_strncmp("Hola", "Hole", 3));
	printf("ft_strncmp('Hola', 'Hole', 4): %d (debería ser negativo)\n", ft_strncmp("Hola", "Hole", 4));

	/* Prueba de funciones de memoria */
	printf("\n=== PRUEBA DE FUNCIONES DE MEMORIA ===\n");
	char buffer[20];
	ft_memset(buffer, 'X', 10);
	buffer[10] = '\0';
	printf("ft_memset(buffer, 'X', 10): %s (debería ser XXXXXXXXXX)\n", buffer);

	/* Prueba de funciones de salida */
	printf("\n=== PRUEBA DE FUNCIONES DE SALIDA ===\n");
	printf("Mensaje antes de ft_putstr_fd: ");
	ft_putstr_fd("Hola desde libft!\n", 1);

	/* Prueba de función adicional */
	printf("\n=== PRUEBA DE FUNCIONES ADICIONALES ===\n");
	char *substr = ft_substr("Hola Mundo", 5, 5);
	printf("ft_substr('Hola Mundo', 5, 5): %s (debería ser 'Mundo')\n", substr);
	free(substr);

	printf("\n=== ¡Todas las pruebas completadas! ===\n");
	return (0);
}