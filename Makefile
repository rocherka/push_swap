NAME := push_swap

CC := cc

# CFLAGS := -Wall -Wextra -Werror

SRCS := ft_atoi.c ft_check_double.c ft_complex.c ft_count_disorder.c ft_create_content.c ft_create_stack.c ft_exit.c ft_free_stack.c ft_pa.c ft_parse.c ft_pb.c ft_push.c ft_ra.c ft_reverse_rotate.c ft_rotate.c ft_rra.c ft_simple.c ft_swap.c ft_zero_ops.c ft_sa.c ft_sb.c ft_ss.c ft_rb.c ft_rr.c ft_rrb.c ft_rrr.c ft_medium.c ft_strcmp.c ft_zero_flags.c ft_flags_id.c ft_adaptive.c push_swap.c ft_bench.c main.c

OBJS := $(SRCS:.c=.o)

all : $(NAME)

$(NAME) : $(OBJS)
	$(CC) $(OBJS) -o $(NAME)

%.o : %.c push_swap.h
	$(CC) -c $< -o $@ # add cflags

clean :
	rm -f $(OBJS)

fclean : clean
	rm -f $(NAME)

re : fclean all

.PHONY : clean
