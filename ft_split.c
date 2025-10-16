/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nicorodr <nicorodr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 14:17:30 by nicorodr          #+#    #+#             */
/*   Updated: 2025/10/16 16:15:59 by nicorodr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/**
 * @brief Cuenta el número de palabras en una cadena
 *
 * @param s Cadena a analizar
 * @param c Carácter delimitador
 * @return int Número de palabras encontradas
 */
static int	count_words(char const *s, char c)
{
	int	count;
	int	in_word;

	count = 0;
	in_word = 0;

	while (*s != '\0')
	{
		if (*s != c && !in_word)
		{
			in_word = 1;
			count++;
		}
		else if (*s == c && in_word)
		{
			in_word = 0;
		}
		s++;
	}

	return (count);
}

/**
 * @brief Crea una copia de una palabra
 *
 * @param s Cadena original
 * @param start Índice de inicio de la palabra
 * @param end Índice de fin de la palabra
 * @return char* Nueva cadena con la palabra, o NULL si falla malloc()
 */
static char	*copy_word(const char *s, int start, int end)
{
	char	*word;
	int		i;

	word = (char *)malloc(sizeof(char) * (end - start + 1));
	if (word == NULL)
	{
		return (NULL);
	}

	i = 0;
	while (start < end)
	{
		word[i] = s[start];
		i++;
		start++;
	}

	word[i] = '\0';
	return (word);
}

/**
 * @brief Libera toda la memoria asignada en caso de error
 *
 * @param array Array de cadenas a liberar
 * @param size Número de elementos asignados antes del error
 */
static void	free_array(char **array, int size)
{
	int	i;

	i = 0;
	while (i < size)
	{
		free(array[i]);
		i++;
	}
	free(array);
}

/**
 * @brief Divide una cadena en un array de subcadenas usando un delimitador
 *
 * Crea un array de cadenas dividiendo 's' usando el carácter 'c' como delimitador.
 * El array termina con un puntero NULL. Todas las cadenas se asignan con malloc().
 *
 * @param s Cadena a dividir
 * @param c Carácter delimitador
 * @return char** Array de cadenas resultante, o NULL si falla malloc()
 */
char	**ft_split(char const *s, char c)
{
	char	**array;
	int		words;
	int		i;
	int		word_start;
	int		word_index;

	/* Verificamos que s no sea NULL */
	if (s == NULL)
	{
		return (NULL);
	}

	words = count_words(s, c);
	array = (char **)malloc(sizeof(char *) * (words + 1));
	if (array == NULL)
	{
		return (NULL);
	}

	i = 0;
	word_index = 0;
	while (s[i] != '\0')
	{
		/* Si encontramos el inicio de una palabra */
		if (s[i] != c && (i == 0 || s[i - 1] == c))
		{
			word_start = i;
			/* Buscamos el final de la palabra */
			while (s[i] != '\0' && s[i] != c)
			{
				i++;
			}
			/* Copiamos la palabra */
			array[word_index] = copy_word(s, word_start, i);
			if (array[word_index] == NULL)
			{
				free_array(array, word_index);
				return (NULL);
			}
			word_index++;
		}
		else
		{
			i++;
		}
	}

	/* Agregamos el puntero NULL al final del array */
	array[word_index] = NULL;

	return (array);
}