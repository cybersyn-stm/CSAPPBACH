#include <stdio.h>
#include <string.h>
#include <unistd.h>

char buf[2];
char *gets(char *s, size_t len)
{
        int c;
        char *dest = s; /* get string */
        int limit_len = 0;
        while ((c = getchar()) != '\n' && c != EOF) {
                if (limit_len < len - 1) {
                        *dest++ = c;
                }
                limit_len++;
        }
        if (c == EOF && dest == s) {
                /* No characters read */
                return NULL;
        }
        *dest++ = '\0'; /* Terminate string */
        return s;
}

int main(void)
{
        char str[4];
        gets(str, sizeof(str));
        printf("%s\n", str);
}
