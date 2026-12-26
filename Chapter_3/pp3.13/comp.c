#define SETL <
#define SETGE >=
#define SETBE <=
#define SETNE !=

int comp_1(int a, int b) { return a SETL b; }

int comp_2(short a, short b) { return a SETGE b; }

int comp_3(char a, unsigned char b) { return a SETBE b; }

int comp_4(long a, long b) { return a SETNE b; }
