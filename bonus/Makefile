NAME := push_swap

NAME_BONUS := checker

CC := cc

# CFLAGS := -Wall -Wextra -Werror

SRCS := ft_atoi.c ft_check_double.c ft_complex.c ft_count_disorder.c ft_create_content.c ft_create_stack.c ft_exit.c ft_free_stack.c ft_pa.c ft_parse.c ft_pb.c ft_push.c ft_ra.c ft_reverse_rotate.c ft_rotate.c ft_rra.c ft_simple.c ft_swap.c ft_zero_ops.c ft_sa.c ft_sb.c ft_ss.c ft_rb.c ft_rr.c ft_rrb.c ft_rrr.c ft_medium.c ft_strcmp.c ft_zero_flags.c ft_flags_id.c ft_adaptive.c push_swap.c ft_bench.c ft_printf.c main.c

OBJS := $(SRCS:.c=.o)

SRCS_BONUS := ft_atoi_bonus.c ft_check_double_bonus.c ft_count_disorder_bonus.c ft_create_content_bonus.c ft_reverse_rotate_bonus.c ft_push_bonus.c ft_ra_bonus.c ft_create_stack_bonus.c ft_rotate_bonus.c ft_excute_instr_bonus.c ft_rra_bonus.c ft_exit_bonus.c ft_swap_bonus.c ft_free_stack_bonus.c ft_pa_bonus.c ft_parse_bonus.c ft_pb_bonus.c get_next_line_bonus.c get_next_line_utils_bonus.c ft_rrb_bonus.c ft_ss_bonus.c ft_rrr_bonus.c ft_sa_bonus.c ft_sb_bonus.c ft_rb_bonus.c ft_rr_bonus.c ft_strcmp_bonus.c main_bonus.c

OBJS_BONUS := $(SRCS_BONUS:.c=.o)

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

bonus : $(NAME_BONUS) 

$(NAME_BONUS): $(OBJS_BONUS)
	$(CC) $(OBJS_BONUS) -o $(NAME_BONUS)

%.o : %.c push_swap_bonus.h
	$(CC) -c $< -o $@

clean_bonus :
	rm -f $(OBJS_BONUS)

fclean_bonus : clean_bonus
	rm -f $(NAME_BONUS)

re_bonus : fclean_bonus bonus # why didin't put them as variables

.PHONY : clean clean_bonus
