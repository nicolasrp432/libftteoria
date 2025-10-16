# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: nicorodr <nicorodr@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/10/16 14:12:00 by nicorodr          #+#    #+#              #
#    Updated: 2025/10/16 16:16:06 by nicorodr         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

# Nombre de la librería
NAME = libft.a

# Compilador y flags
CC = gcc
CFLAGS = -Wall -Werror -Wextra

# Archivos fuente (archivos .c) - Funciones implementadas
SRCS = ft_isalpha.c ft_isdigit.c ft_isalnum.c ft_isascii.c ft_isprint.c \
       ft_toupper.c ft_tolower.c ft_strlen.c ft_memset.c ft_bzero.c \
       ft_memcpy.c ft_memmove.c ft_strlcpy.c ft_strlcat.c ft_strchr.c \
       ft_strrchr.c ft_strncmp.c ft_memchr.c ft_memcmp.c ft_strnstr.c \
       ft_atoi.c ft_calloc.c ft_strdup.c ft_substr.c ft_strjoin.c \
       ft_strtrim.c ft_split.c ft_itoa.c ft_striteri.c \
       ft_putchar_fd.c ft_putstr_fd.c ft_putendl_fd.c ft_putnbr_fd.c

# Archivos objeto (se generan de los archivos fuente)
OBJS = $(SRCS:.c=.o)

# Regla principal
all: $(NAME)

# Compila la librería
$(NAME): $(OBJS)
	@echo "Creando la librería $(NAME)..."
	ar rcs $(NAME) $(OBJS)
	@echo "Librería $(NAME) creada exitosamente!"

# Compila cada archivo .c en .o
%.o: %.c
	@echo "Compilando $<..."
	$(CC) $(CFLAGS) -c $< -o $@

# Limpia archivos objeto
clean:
	@echo "Eliminando archivos objeto..."
	rm -f $(OBJS)

# Limpia archivos objeto y la librería
fclean: clean
	@echo "Eliminando la librería $(NAME)..."
	rm -f $(NAME)

# Rehace todo desde cero
re: fclean all

# Indica que estos targets no son archivos
.PHONY: all clean fclean re