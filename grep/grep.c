#include <stdio.h>
#include <string.h>
char *str = "Hello, World, My name is "
            "cybersyn";

char *grep(char *buf, char *grep)
{
        int i;
        char *p;
        for (p = buf; *p; p++) {
                char *b = p;
                char *g = grep;
                while (*b == *g) {
                        b++;
                        g++;
                }
                if (!*g) {
                        return p;
                }
        }
        return 0;
}

int main(void)
{
        char *ret = grep(str, "name");
        int i = 0;
        for (i = 0; *(ret + i) != '\0'; i++) {
                printf("%c", *(ret + i));
        }
        printf("\n");
}

/*unsigned grep(char *buf, char *grep)
{
        int j;
        int i;
        for (i = 0; i < strlen(buf); i++) {
                for (j = 0; j < strlen(grep); j++) {
                        if (buf[i + j] != grep[j])
                                break;
                }
                if (j == strlen(grep)) {
                        return i;
                }
        }
        return 0;
}*/
