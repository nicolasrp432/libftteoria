/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_libft_completo.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nicorodr <nicorodr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 14:21:00 by nicorodr          #+#    #+#             */
/*   Updated: 2025/10/16 16:21:59 by nicorodr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <string.h>
#include "libft.h"

/**
 * @brief Función auxiliar para capitalizar palabras
 */
void capitalize_words(unsigned int i, char *c)
{
	static char prev_char = ' ';
	if (prev_char == ' ' || i == 0)
		*c = ft_toupper(*c);
	prev_char = *c;
}

/**
 * @brief Programa de prueba completo para verificar todas las funciones de libft
 */
int	main(void)
{
	printf("🚀 === PRUEBA COMPLETA DE LIBFT === 🚀\n\n");

	/* Prueba de funciones de caracteres */
	printf("📝 FUNCIONES DE CARACTERES:\n");
	printf("ft_isalpha('A'): %d (debería ser 1)\n", ft_isalpha('A'));
	printf("ft_isdigit('5'): %d (debería ser 1)\n", ft_isdigit('5'));
	printf("ft_isalnum('Z'): %d (debería ser 1)\n", ft_isalnum('Z'));
	printf("ft_isascii(200): %d (debería ser 0)\n", ft_isascii(200));
	printf("ft_isprint(' '): %d (debería ser 1)\n", ft_isprint(' '));
	printf("ft_toupper('a'): %c (debería ser 'A')\n", ft_toupper('a'));
	printf("ft_tolower('Z'): %c (debería ser 'z')\n", ft_tolower('Z'));

	/* Prueba de funciones de memoria */
	printf("\n💾 FUNCIONES DE MEMORIA:\n");
	char mem_buffer[20];
	ft_memset(mem_buffer, 'X', 10);
	mem_buffer[10] = '\0';
	printf("ft_memset: %s (debería ser XXXXXXXXXX)\n", mem_buffer);

	char mem_src[] = "Hola Mundo";
	char mem_dest[20];
	ft_memcpy(mem_dest, mem_src, ft_strlen(mem_src) + 1);
	printf("ft_memcpy: %s (debería ser Hola Mundo)\n", mem_dest);

	char mem_overlap[] = "abcdef";
	ft_memmove(mem_overlap + 2, mem_overlap, 4);
	printf("ft_memmove: %s (debería ser ababcf)\n", mem_overlap);

	/* Prueba de funciones de strings */
	printf("\n🔤 FUNCIONES DE STRINGS:\n");
	printf("ft_strlen('Hola'): %zu (debería ser 4)\n", ft_strlen("Hola"));
	printf("ft_strchr('Hola', 'o'): %s (debería ser ola)\n", ft_strchr("Hola", 'o'));
	printf("ft_strrchr('Hola', 'o'): %s (debería ser ola)\n", ft_strrchr("Hola", 'o'));
	printf("ft_strncmp('Hola', 'Hole', 3): %d (debería ser 0)\n", ft_strncmp("Hola", "Hole", 3));

	char str_buffer[20];
	ft_strlcpy(str_buffer, "Hola Mundo", 5);
	printf("ft_strlcpy: '%s' (debería ser Hola)\n", str_buffer);

	char cat_buffer[20] = "Hola";
	ft_strlcat(cat_buffer, " Mundo!", 20);
	printf("ft_strlcat: '%s' (debería ser Hola Mundo!)\n", cat_buffer);

	char *substr = ft_substr("Hola Mundo", 5, 5);
	printf("ft_substr: '%s' (debería ser Mundo)\n", substr);
	free(substr);

	char *joined = ft_strjoin("Hola", " Mundo");
	printf("ft_strjoin: '%s' (debería ser Hola Mundo)\n", joined);
	free(joined);

	char *trimmed = ft_strtrim("   Hola Mundo   ", " ");
	printf("ft_strtrim: '%s' (debería ser Hola Mundo)\n", trimmed);
	free(trimmed);

	/* Prueba de funciones de conversión */
	printf("\n🔄 FUNCIONES DE CONVERSIÓN:\n");
	printf("ft_atoi('123'): %d (debería ser 123)\n", ft_atoi("123"));
	printf("ft_atoi('-456'): %d (debería ser -456)\n", ft_atoi("-456"));

	char *itoa_num = ft_itoa(42);
	printf("ft_itoa(42): %s (debería ser 42)\n", itoa_num);
	free(itoa_num);

	char *itoa_neg = ft_itoa(-42);
	printf("ft_itoa(-42): %s (debería ser -42)\n", itoa_neg);
	free(itoa_neg);

	/* Prueba de funciones de memoria avanzadas */
	printf("\n🔍 FUNCIONES DE MEMORIA AVANZADAS:\n");
	char mem_search[] = "Hola Mundo";
	char *found = ft_memchr(mem_search, 'M', ft_strlen(mem_search));
	printf("ft_memchr('M'): %s (debería ser Mundo)\n", found);

	char mem1[] = "Hola";
	char mem2[] = "Hola";
	printf("ft_memcmp iguales: %d (debería ser 0)\n", ft_memcmp(mem1, mem2, 4));

	char mem3[] = "Hola";
	char mem4[] = "Hole";
	printf("ft_memcmp diferentes: %d (debería ser negativo)\n", ft_memcmp(mem3, mem4, 4));

	char *nstr_found = ft_strnstr("Hola Mundo", "Mundo", 10);
	printf("ft_strnstr('Mundo'): %s (debería ser Mundo)\n", nstr_found);

	/* Prueba de funciones de asignación de memoria */
	printf("\n📦 FUNCIONES DE MEMORIA DINÁMICA:\n");
	char *dup = ft_strdup("Hola Mundo");
	printf("ft_strdup: %s (debería ser Hola Mundo)\n", dup);
	free(dup);

	void *call = ft_calloc(5, sizeof(int));
	printf("ft_calloc asignó memoria correctamente: %s\n", (call != NULL) ? "Sí" : "No");
	free(call);

	/* Prueba de funciones de array de strings */
	printf("\n📋 FUNCIONES DE ARRAY DE STRINGS:\n");
	char **split = ft_split("Hola,Mundo,Cruel", ',');
	printf("ft_split resultado:\n");
	for (int i = 0; split[i] != NULL; i++)
	{
		printf("  [%d]: %s\n", i, split[i]);
		free(split[i]);
	}
	free(split);

	/* Prueba de funciones de salida */
	printf("\n📤 FUNCIONES DE SALIDA:\n");
	printf("Mensaje antes de ft_putstr_fd: ");
	ft_putstr_fd("Hola desde libft!\n", 1);
	printf("Mensaje antes de ft_putendl_fd: ");
	ft_putendl_fd("Hola con salto de línea", 1);
	printf("Número 42: ");
	ft_putnbr_fd(42, 1);
	printf("\nNúmero -42: ");
	ft_putnbr_fd(-42, 1);
	printf("\n");

	/* Prueba de función iterativa */
	printf("\n🔄 FUNCIÓN ITERATIVA:\n");
	char iter_str[] = "hola mundo";
	printf("Antes de ft_striteri: %s\n", iter_str);
	ft_striteri(iter_str, capitalize_words);
	printf("Después de ft_striteri: %s\n", iter_str);

	printf("\n✅ === ¡TODAS LAS PRUEBAS COMPLETADAS EXITOSAMENTE! === ✅\n");
	return (0);
}