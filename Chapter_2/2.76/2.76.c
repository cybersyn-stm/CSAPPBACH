#include <stdio.h>
#include <stdlib.h>
#include <string.h>
void *my_calloc(size_t nmemb, size_t size) {
    if (nmemb == 0 || size == 0)
        return NULL;

    size_t total_prod = nmemb * size;
    void *memb;
    if (total_prod / nmemb == size) {
        memb = malloc(total_prod);
        if (memb == NULL)
            return NULL;
        memb = memset(memb, 0, total_prod);
        return memb;
    }
    return NULL;
}

int main(void) {
    void *ptr = my_calloc(0, sizeof(int));
    printf("p = %p\n", ptr);
}
