CC=gcc

CFLAGS=-Wall -Wextra -Werror -std=c11

TARGET=calculator

all:
	$(CC) $(CFLAGS) src/main.c src/calculator.c -o $(TARGET)

test:
	$(CC) $(CFLAGS) tests/test_calculator.c src/calculator.c -lm -o test_runner
	./test_runner

clean:
	rm -f $(TARGET) test_runner
