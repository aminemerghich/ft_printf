# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: amerghic <amine.merghich@student.42.be>    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/12/15 17:49:28 by amerghic          #+#    #+#              #
#    Updated: 2026/12/15 17:49:38 by amerghic         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = libftprintf.a

			CC = cc CFLAGS = -Wall - Wextra - Werror AR = ar rcs RM = rm -
	f

		SRCS = ft_printf.c ft_putchar.c ft_putstr.c ft_putnbr.c ft_putnbr_unsigned.c ft_puthex.c ft_putptr.c

																			OBJS = $(SRCS
																					:.c =.o)

																					all : $(NAME)

																								$(NAME)
	: $(OBJS) $(AR) $(NAME) $(OBJS)

		%.o : %.c ft_printf.h $(CC) $(CFLAGS) -
		c $ <
	-o $ @

		clean : $(RM) $(OBJS)

					fclean : clean $(RM) $(NAME)

								re : fclean all

										.PHONY : all clean fclean re
