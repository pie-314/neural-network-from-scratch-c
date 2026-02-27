CC = gcc

CFLAGS = -Wall -Wextra -O2

SRC = src/main.c src/neuron.c

OUT = ratiosense

all: $(OUT)

$(OUT): $(SRC)
	$(CC) $(CFLAGS) $(SRC) -o $(OUT)

clean:
	rm -f $(OUT)

re: clean all
