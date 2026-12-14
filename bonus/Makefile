NAME := checker


CC := cc

# CFLAGS = -Wall -Wextra -Werror

SRCS = ft_atoi_bonus.c ft_check_double_bonus.c ft_count_disorder_bonus.c ft_create_content_bonus.c ft_reverse_rotate_bonus.c ft_push_bonus.c ft_ra_bonus.c ft_create_stack_bonus.c ft_rotate_bonus.c ft_excute_instr_bonus.c ft_rra_bonus.c ft_exit_bonus.c ft_swap_bonus.c ft_free_stack_bonus.c ft_pa_bonus.c ft_parse_bonus.c ft_pb_bonus.c get_next_line_bonus.c get_next_line_utils_bonus.c ft_rrb_bonus.c ft_ss_bonus.c ft_rrr_bonus.c ft_sa_bonus.c ft_sb_bonus.c ft_rb_bonus.c ft_rr_bonus.c ft_strcmp_bonus.c main_bonus.c

OBJS := $(SRCS:.c=.o)

all: $(NAME)

$(NAME) : $(OBJS) $(PRINTF)
	$(CC) $(OBJS) -o $(NAME)

%.o : %.c push_swap_bonus.h
	$(CC) -c $< -o $@ # add flags
clean :
	rm -f $(OBJS)

fclean : clean
	rm -f $(NAME)

re : fclean all

.PHONY : clean
