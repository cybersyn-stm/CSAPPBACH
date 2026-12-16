#include <stdio.h>
#include <string.h>

int strlonger(char *s, char *t) { return (int)(strlen(s) - strlen(t)) > 0; }

int main(void) {
    char *str_1 = "Hello,World!";
    char *str_2 = "Hello,Cybresyn!";

    int ret = strlonger(str_1, str_2);
    printf("%d\n", ret);
    ret = strlonger(str_2, str_1);
    printf("%d\n", ret);
}
