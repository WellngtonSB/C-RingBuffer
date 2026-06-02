#include <stdio.h>
#include "ring_buffer.h"

int main() {
    printf("--- INICIANDO A MAQUINA ---\n");
    ring_buffer_t *meu_buffer = rb_init(3);
    
    // Tentamos guardar o 10
    if (rb_push(meu_buffer, 10) == true) {
        printf("Temperatura 10 guardada com sucesso!\n");
    } else {
        printf("ALERTA: Buffer cheio! Temperatura 10 rejeitada.\n");
    }
    // Tentamos guardar o 10
    if (rb_push(meu_buffer, 20) == true) {
        printf("Temperatura 20 guardada com sucesso!\n");
    } else {
        printf("ALERTA: Buffer cheio! Temperatura 20 rejeitada.\n");
    }
    if (rb_push(meu_buffer, 30) == true) {
        printf("Temperatura 30 guardada com sucesso!\n");
    } else {
        printf("ALERTA: Buffer cheio! Temperatura 30 rejeitada.\n");
    }
    if (rb_push(meu_buffer, 40) == true) {
        printf("Temperatura 40 guardada com sucesso!\n");
    } else {
        printf("ALERTA: Buffer cheio! Temperatura 40 rejeitada.\n");
    }
     // 3. Vamos ler os dados da esteira!
    int valor_lido; // Variável vazia para guardar o número que vai sair da esteira
    
    // Para ler, passamos o endereço da variável vazia usando o "&"
    if (rb_pop(meu_buffer, &valor_lido) == true) {
        printf("Sensor leu a temperatura: %d\n", valor_lido);
    }
        // DESAFIO: Faça mais dois 'if' iguais ao de cima para ler o 20 e o 30!
    if (rb_pop(meu_buffer, &valor_lido) == true) {
        printf("Sensor leu a temperatura: %d\n", valor_lido);
    }
    if (rb_pop(meu_buffer, &valor_lido) == true) {
        printf("Sensor leu a temperatura: %d\n", valor_lido);
    }
    // 4. Desligue a máquina de forma segura
    //função que destrói o buffer para não vazar memória
    rb_free(meu_buffer);    
    printf("--- MAQUINA DESLIGADA ---\n");
    return 0;
}