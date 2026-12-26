#define SETGE >=
#define SETE ==
#define SETA >
#define SETNE !=

int test_1(long a) { return a SETGE 0; }

int test_2(short a) { return a SETE 0; }

int test_3(unsigned char a) { return a SETA 0; }

int test_4(int a) { return a SETNE 0; }
