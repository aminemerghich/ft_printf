#**************************************************************************** #
# #
# :: : :: :: :: ::#
#Makefile : + : : + : : + : #
#+ : + + : + + : + #
#By : amerghic < amine.merghich @student .42.be> + # + + : ++# + #
#+ #+ #+ #+ #+ #+ + #+ #
#Created : 2026 / 11 / 04 19 : 48 : 30 by amerghic # + # # + # #
#Updated : 2026 / 11 / 04 19 : 53 : 28 by amerghic## # ########.fr #
# #
#**************************************************************************** #

NAME = libftprintf.a CC = cc CFLAGS = -Wall - Wextra
	- Werror SRCS = ft_print_int().c ft_print_char.c ft_print_string.c OBJS = $(SRCS
																																	:.c =.o)

																																	all : $(NAME)

																																				$(NAME)
	: $(OBJS) $(AR) $(NAME) $(OBJS)

		%.o : %.c $(CC) $(CFLAGS) -
		c $ <
	-o $ @

		clean : $(RM) $(OBJS)

					fclean : clean $(RM) $(NAME)

								re : fclean all

										.PHONY : all clean fclean re
