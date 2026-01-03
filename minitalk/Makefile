CC=clang

CFLAGS=-Wall -Wextra -Werror

INC=-I./

COMMON_SRCS=utils_print.c utils_disp.c

SRV_SRCS=server.c utils_list.c $(COMMON_SRCS)
CLI_SRCS=client.c $(COMMON_SRCS)

SRV_OBJS=$(SRV_SRCS:.c=.o)
CLI_OBJS=$(CLI_SRCS:.c=.o)

NAME=minitalk

$(NAME): server client

all: $(NAME)

bonus: all

server: $(SRV_OBJS)
	$(CC) $(CFLAGS) $(INC) $(SRV_SRCS) -o server

client: $(CLI_OBJS)
	$(CC) $(CFLAGS) $(INC) $(CLI_SRCS) -o client

%.o: %.c
	$(CC) $(CFLAGS) $(INC) -c $< -o $@

clean:
	rm -f $(SRV_OBJS) $(CLI_OBJS)

fclean: clean
	rm -f server client

re: fclean all

.PHONY: all clean fclean re
