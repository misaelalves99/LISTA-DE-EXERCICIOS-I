#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int numero_secreto, palpite;

    // gera números aleatórios
    srand(time(NULL));
    numero_secreto = (rand() % 100) + 1; // gera entre 1 e 100

    printf("=== Jogo da Adivinhacao ===\n");
    printf("Tente adivinhar o numero secreto entre 1 e 100!\n");

    do {
        printf("Digite seu palpite: ");
        scanf("%d", &palpite);

        if (palpite == numero_secreto) {
            printf("Parabens, voce acertou!\n");
        } else if (palpite > numero_secreto) {
            printf("Muito alto, tente um numero menor!\n");
        } else {
            printf("Muito baixo, tente um numero maior!\n");
        }

    } while (palpite != numero_secreto);

    return 0;
}
