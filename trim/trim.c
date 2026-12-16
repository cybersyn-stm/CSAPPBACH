#include <string.h>

int trim(char s[]) {
    int n = strlen(s) - 1;
    for (; n >= 0; n--)
        if (s[n] != ' ' && s[n] != '\t' && s[n] != '\n') {
            break; /*jump out for*/
        }
    *(s + n + 1) = '\0';
    return 0;
}

int main(void) {
    /*str in stack*/
    char str[13] = "A!\n";

    /*str in .rodata can't change*/
    // char *str = "A!\n";

    trim(str);
}
