#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define BUF_SIZE 12

static char kfifo_buf[BUF_SIZE] = {};
struct kfifo {
    char *data;
    unsigned int size;
    unsigned int in;
    unsigned int out;
};

struct kfifo *init_buf(void *buf) {
    struct kfifo *ring;
    ring = malloc(sizeof(struct kfifo));
    ring->data = buf;
    ring->size = BUF_SIZE;
    ring->in = 0;
    ring->out = 0;
    return ring;
}

void clean_buf(void *ring) { free(ring); }

void in_buf(struct kfifo *buf, int len, char *data) {
    int back;
    int unback;
    int used = (buf->in - buf->out + BUF_SIZE) % BUF_SIZE;
    int free = BUF_SIZE - 1 - used;
    if (len >= free) {
        printf("no space!\n\n");
        return;
    }
    printf("[inbu-start]\n");
    printf("len = %d\nbuf->in = %d\nbuf->out = %d\nbuf->free = %d\nbuf->used = "
           "%d\n",
           len, buf->in, buf->out, free, used);

    int first = BUF_SIZE - buf->in;
    if (len < first) {
        memcpy(&buf->data[buf->in], data, len * sizeof(char));
    } else {
        int second = len - first;
        memcpy(&buf->data[buf->in], data, first * sizeof(char));
        memcpy(&buf->data[0], data + first, second * sizeof(char));
    }
    buf->in = (buf->in + len) % BUF_SIZE;
    printf("\n");
}

void out_buf(struct kfifo *buf, int len, char *data) {
    int used = (buf->in - buf->out + BUF_SIZE) % BUF_SIZE;
    printf("[outbuf]\n");
    if (len > used) {
        return;
    }
    printf("len = %d\nbuf->in = %d\nbuf->out = %d\nbuf->used = %d\n", len,
           buf->in, buf->out, used);
    int first = BUF_SIZE - buf->out;
    if (len <= first) {
        memcpy(data, &buf->data[buf->out], len * sizeof(char));
    } else {
        int second = len - first;
        memcpy(data, &buf->data[buf->out], first * sizeof(char));
        memcpy(data + first, &buf->data[0], second * sizeof(char));
    }
    buf->out = (buf->out + len) % BUF_SIZE;
    printf("\n");
}
int main(void) {
    struct kfifo *buf;
    buf = init_buf(kfifo_buf);
    char str_buf_in[32] = "Hello";
    char str_buf_out[32];

    in_buf(buf, 5, str_buf_in);
    in_buf(buf, 5, str_buf_in);
    out_buf(buf, 5, str_buf_out);

    in_buf(buf, 5, str_buf_in);
    in_buf(buf, 5, str_buf_in);

    out_buf(buf, 5, str_buf_out);
    in_buf(buf, 5, str_buf_in);
    clean_buf(buf);
    return 0;
}
