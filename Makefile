CFLAGS = -Wall

all: bin/bracket_scorer

bin/bracket_scorer: build/main.o
	gcc $(CFLAGS) build/main.o -o bin/bracket_scorer

build/main.o: src/main.c
	gcc $(CFLAGS) -c src/main.c -o build/main.o

clean:
	rm bin/*
	rm build/*
