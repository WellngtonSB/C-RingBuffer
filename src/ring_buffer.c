#include "ring_buffer.h"
ring_buffer_t* rb_init(int size){  //Pedindo memória para o computador (Estrutura de Controle)
ring_buffer_t *rb = malloc (sizeof(ring_buffer_t));
if (rb == NULL){
        return NULL; // Caso não tenha memória suficiente abortamos.
    }
rb->buffer = malloc(sizeof(int) * size); // Pedindo memória para o estoque
if (rb->buffer == NULL){
    free(rb); // Devolvendo memória em caso de falha
    return NULL;
    }
    // Zerando os ponteiros e configurando os tamanhos
    rb->size = size;
    rb->head = 0;
    rb->tail = 0;
    rb->full = false;
    return rb; // Returnamos o endereço de onde foi criado.
}

void rb_free(ring_buffer_t *rb){
    if(rb == NULL){ // if de segurança
        return;
    }
    free(rb->buffer); //Devolvemos as memorias usadas no final
    free(rb); // dos processos em ordem.
}

bool rb_push(ring_buffer_t *rb, int data){
    if( rb == NULL || rb->full == true ){ // checagem de segurança..
        return false; //.. se o ponteiro for NULL ou se ponteiro ja esta cheio
    }
rb->buffer[rb->head] = data; // Guarda os dados no buffer
rb->head = (rb->head + 1) % rb->size; // ciclo 
    if(rb->head == rb->tail){ //veririfica se a head chegou ao tail, se esta  cheio
        rb->full = true;
    }
        return true;
}
bool rb_pop(ring_buffer_t *rb, int *data){
    if(rb == NULL || (rb->head == rb->tail && rb->full == false)){
        return false;
    }

    *data = rb->buffer [rb->tail];
    rb->tail = (rb->tail + 1) % rb->size;
    rb->full = false;
    return true;
}