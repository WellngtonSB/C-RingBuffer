#ifndef RING_BUFFER_H
#define RING_BUFFER_H

#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

typedef struct {
    int *buffer;
    int head;
    int tail;
    int size;
    bool full;

} ring_buffer_t;

rinf_buffer_t* rb_init(int size);
void rb_free(ring_buffer_t *rb);
bool rb_punsh(ring_buffer_t *rb, int data);
bool rb_pop(ring_buffer_t *rb, *data);