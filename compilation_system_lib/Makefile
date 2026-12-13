all : libaddsub.a libaddsub.so app_static app_dynamic

add.o : add.c
	gcc -c add.c -o add.o

sub.o : sub.c
	gcc -c sub.c -o sub.o

add_pic.o : add.c
	gcc -fPIC -c add.c -o add_pic.o

sub_pic.o : sub.c
	gcc -fPIC -c sub.c -o sub_pic.o

libaddsub.a : add.o sub.o
	ar rcs libaddsub.a add.o sub.o

libaddsub.so : add_pic.o sub_pic.o
	gcc -shared add_pic.o sub_pic.o -o libaddsub.so

main.o : main.c
	gcc -c main.c -o main.o

app_static : main.o libaddsub.a
	gcc main.o libaddsub.a -o app_static

app_dynamic : main.o libaddsub.so
	gcc main.o -L. -laddsub -Wl,-rpath,. -o app_dynamic

run : app_dynamic app_static
	@echo "run static app"
	./app_static
	@echo ""
	@echo "run dynamic app"
	LD_LIBRARY_PATH=. ./app_dynamic

clean :
	rm -f *.o
	rm -f *.so *.a
	rm -f app_static app_dynamic
