#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>

/* This is very low-quality code.
 * It is intended to illustrate bad programming practices.
 * See Practice Problem 3.46 */

char *gets(char *s)
{
        int c;
        char *dest = s;
        while ((c = getchar()) != '\n' && c != EOF) {
                *dest++ = c;
        }

        if (c == EOF && dest == s)
                return NULL;
        *dest++ = '\0';
        return s;
}

char *get_line(void)
{
        char buf[4];
        char *result;
        gets(buf);
        result = malloc(strlen(buf));
        if (result == NULL) {
                return NULL;
        }
        if (strcpy(result, buf) == NULL) {
                return NULL;
        }
        return result;
}

int main(void)
{
        char *ptr;
        ptr = get_line();
        printf("%s\n", ptr);
        free(ptr);
        return 0;
}
