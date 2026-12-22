CC = gcc
CFLAGS = -std=c17 -Wall -Wextra -Wpedantic
OBJ = main.o src/dictionary/dictionary.o

wordlab: $(OBJ)
	$(CC) $(CFLAGS) -o $@ $(OBJ)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

main.o: src/dictionary/dictionary.h
dictionary.o: src/dictionary/dictionary.h

clean:
	rm -f wordlab $(OBJ)

.PHONY: clean
