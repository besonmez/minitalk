NAME = minitalk
CC = gcc
CFLAGS = -Wall -Wextra -Werror -no-pie

SRC = server.c client.c
SRC_BONUS = server_bonus.c client_bonus.c

PRINTF = printf/libftprintf.a

all: server client

bonus: server_bonus client_bonus

server: server.c $(PRINTF)
	$(CC) $(CFLAGS) -o server server.c $(PRINTF)

client: client.c $(PRINTF)
	$(CC) $(CFLAGS) -o client client.c $(PRINTF)

server_bonus: server_bonus.c $(PRINTF)
	$(CC) $(CFLAGS) -o server_bonus server_bonus.c $(PRINTF)

client_bonus: client_bonus.c $(PRINTF)
	$(CC) $(CFLAGS) -o client_bonus client_bonus.c $(PRINTF)

$(PRINTF): 
	make -C ./printf -s

clean:
	rm -f server client server_bonus client_bonus
	make -C ./printf clean -s

fclean: clean
	rm -f $(PRINTF)

re: fclean all

.PHONY: all clean fclean re bonus server client server_bonus client_bonus
