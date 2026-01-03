
NAME			:= push_swap
BONUS_NAME		:= checker

LIBFT			:= libft/libft.a 
INC_DIR 		:= includes
SRC_DIRNAME 	:= src
OBJ_DIRNAME 	:= obj

CC 				:= clang
CFLAGS			:= -Wall -Wextra -Werror -I$(INC_DIR) -Ilibft/includes

CORE 			:= \
					move \
					move_basic \
					post_fix \
					sort_chunks \
					sort_easy \
					sort_6

TABLE			:= \
					sort_2_full \
					sort_3_full \
					sort_4_full \
					sort_5_full \
					sort_3_partial \
					sort_5a \
					sort_5b \
					sort_5c \
					sort_5d \
					sort_5e

CALC			:= \
					adjust_lg3 \
					adjust_lg5 \
					adjust_lg6 \
					find \
					cost

DESTRUCTORS 	:= \
					opnodes \
					stacks \
					numbers

FACTORIES 		:= \
					init \
					number \
					operation

GETTERS 		:= \
					closest \
					dir \
					distance \
					index \
					op \
					optable

HELPERS 		:= \
					index \
					params \
					reindex_tab \
					atoi_ex \
					copy \
					math \
					push \
					pop

OPS 			:= \
					do_op \
					do_ops \
					ops_push \
					ops_rrotate \
					ops_rotate \
					ops_swap

PARSE 			:= \
					args \
					count

PRINT 			:= \
					print_ops

SRC_MAIN 		:= $(addprefix $(SRC_DIRNAME)/, push_swap.c)
SRC_BONUS		:= $(addprefix $(SRC_DIRNAME)/, checker_bonus.c)
SRC_CORE 		:= $(addprefix $(SRC_DIRNAME)/core/, $(addsuffix .c, $(CORE)))
SRC_TABLE		:= $(addprefix $(SRC_DIRNAME)/core/tables/, $(addsuffix .c, $(TABLE)))
SRC_CALC 		:= $(addprefix $(SRC_DIRNAME)/calc/, $(addsuffix .c, $(CALC)))
SRC_DESTRUCTORS	:= $(addprefix $(SRC_DIRNAME)/destructors/, $(addsuffix .c, $(DESTRUCTORS)))
SRC_FACTORIES	:= $(addprefix $(SRC_DIRNAME)/factories/, $(addsuffix .c, $(FACTORIES)))
SRC_GETTERS		:= $(addprefix $(SRC_DIRNAME)/getters/, $(addsuffix .c, $(GETTERS)))
SRC_HELPERS		:= $(addprefix $(SRC_DIRNAME)/helpers/, $(addsuffix .c, $(HELPERS)))
SRC_OPS			:= $(addprefix $(SRC_DIRNAME)/ops/, $(addsuffix .c, $(OPS)))
SRC_PARSE		:= $(addprefix $(SRC_DIRNAME)/parse/, $(addsuffix .c, $(PARSE)))
SRC_PRINT		:= $(addprefix $(SRC_DIRNAME)/print/, $(addsuffix .c, $(PRINT)))

SRCS		:= $(SRC_CORE) $(SRC_TABLE) $(SRC_CALC) $(SRC_DESTRUCTORS) $(SRC_FACTORIES) $(SRC_GETTERS) $(SRC_HELPERS) $(SRC_OPS) $(SRC_PARSE) $(SRC_PRINT)

ALL_SRCS		:= $(SRCS) $(SRC_MAIN)
ALL_OBJS	  	:= $(ALL_SRCS:$(SRC_DIRNAME)/%.c=$(OBJ_DIRNAME)/%.o)

BONUS_SRCS		:= $(SRCS) $(SRC_BONUS)
BONUS_OBJS	  	:= $(BONUS_SRCS:$(SRC_DIRNAME)/%.c=$(OBJ_DIRNAME)/%.o)

all: $(NAME)

bonus: $(BONUS_NAME)

$(LIBFT):
	@$(MAKE) -s -C libft/

$(NAME): $(LIBFT) $(ALL_OBJS)
	@$(CC) $(CFLAGS) $(ALL_OBJS) $(LIBFT) -o $(NAME)
	@printf "push_swap \033[32m[OK]\033[0m\n"

$(BONUS_NAME): $(LIBFT) $(BONUS_OBJS)
	@$(CC) $(CFLAGS) $(BONUS_OBJS) $(LIBFT) -o $(BONUS_NAME)
	@printf "checker   \033[32m[OK]\033[0m\n"

$(OBJ_DIRNAME)/%.o: $(SRC_DIRNAME)/%.c
	@mkdir -p $(@D)
	@$(CC) $(CFLAGS) -c $< -o $@

clean:
	@$(MAKE) -s -C libft/ clean
	@rm -rf $(OBJ_DIRNAME)
	@printf "clean     \033[32m[OK]\033[0m\n"

fclean: clean
	@$(MAKE) -s -C libft/ fclean
	@rm -f $(NAME)
	@rm -f $(BONUS_NAME)
	@printf "fclean    \033[32m[OK]\033[0m\n"

re: fclean all


.PHONY: all clean fclean re bonus