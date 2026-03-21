CFLAGS = -Wall -I include/ -O2

all: bin/bracket_scorer

bin/bracket_scorer: build/main.o build/scorer.o build/utils.o
	gcc $(CFLAGS) build/main.o build/scorer.o build/utils.o -o bin/bracket_scorer

build/main.o: src/main.c
	gcc $(CFLAGS) -c src/main.c -o build/main.o

build/scorer.o: src/scorer.c
	gcc $(CFLAGS) -c src/scorer.c -o build/scorer.o

build/utils.o: src/utils.c
	gcc $(CFLAGS) -c src/utils.c -o build/utils.o

clean:
	rm bin/*
	rm build/*
