#include <stdio.h>

char *p = "char* p=%c%s%c;main(){printf(p,34,p,34);}";
int main(void) { printf(p, 34, p, 34); }
