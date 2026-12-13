all : hello

hello.i : hello.c
	gcc -E -v hello.c -o hello.i

hello.s : hello.i
	gcc -S -v hello.i -o hello.s

hello.o : hello.s
	gcc -c -v hello.s -o hello.o

hello : hello.o
	gcc -v hello.o -o hello

clean :
	rm -f hello hello.i hello.s hello.o
