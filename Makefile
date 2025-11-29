.PHONY: all run clean
CFLAGS = -Wall -Wextra
all: main
main: main.o calclogic.o validator.o
	gcc main.o calclogic.o validator.o -o main
main.o: main.c
	gcc -c main.c $(CFLAGS)
calclogic.o: calclogic.c
	gcc -c calclogic.c $(CFLAGS)
validator.o: validator.c
	gcc -c validator.c $(CFLAGS)
clean:
	rm *.o main
run: main
	./main 30 \+ 49 120 \- 6 11 \* 11 216 \% 112 -k 3
