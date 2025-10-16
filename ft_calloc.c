/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nicorodr <nicorodr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 14:15:30 by nicorodr          #+#    #+#             */
/*   Updated: 2025/10/16 16:14:41 by nicorodr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/**
 * @brief Asigna memoria inicializada a cero
 *
 * Asigna memoria para un array de 'count' elementos, cada uno de tamaño 'size' bytes,
 * e inicializa toda la memoria asignada a cero.
 *
 * @param count Número de elementos
 * @param size Tamaño en bytes de cada elemento
 * @return void* Puntero a la memoria asignada, o NULL si falla la asignación
 */
void	*ft_calloc(size_t count, size_t size)
{
	void	*ptr;

	/* Verificamos si count o size es 0 */
	if (count == 0 || size == 0)
	{
		/* Retornamos un puntero único que puede pasarse a free() */
		ptr = malloc(0);
		return (ptr);
	}

	/* Verificamos overflow en la multiplicación */
	if (count > 0 && size > 0 && count > (size_t)-1 / size)
	{
		/* Si hay overflow, retornamos NULL */
		return (NULL);
	}

	/* Asignamos memoria usando malloc */
	ptr = malloc(count * size);

	/* Si malloc falló, retornamos NULL */
	if (ptr == NULL)
	{
		return (NULL);
	}

	/* Inicializamos toda la memoria a cero usando ft_bzero */
	ft_bzero(ptr, count * size);

	/* Retornamos el puntero a la memoria asignada */
	return (ptr);
}