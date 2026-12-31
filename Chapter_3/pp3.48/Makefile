all : no_protector protector

no_protector :
	gcc -Og -fno-stack-protector *.c -o noexe
	gcc -Og -fno-stack-protector -S *.c -o noexe.s

protector:
	gcc -Og -fstack-protector-all *.c -o exe
	gcc -Og -fstack-protector-all -S *.c -o exe.s

