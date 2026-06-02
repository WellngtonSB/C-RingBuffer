# Variáveis
CC = gcc
CFLAGS = -Wall -Wextra -Werror -I./include
NAME = ring_buffer.exe

# Arquivos (ajuste conforme criar novos .c)
SRC = src/main.c src/ring_buffer.c

# Regra principal
all: $(NAME)

$(NAME): $(SRC)
	$(CC) $(CFLAGS) $(SRC) -o $(NAME)

# Limpar o executável
clean:
	del /f $(NAME)