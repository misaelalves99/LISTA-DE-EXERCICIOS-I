#include <stdio.h>

int main() {
    float l1, l2, l3;

    printf("Informe o valor do lado 1: ");
    scanf("%f", &l1);

    printf("Informe o valor do lado 2: ");
    scanf("%f", &l2);

    printf("Informe o valor do lado 3: ");
    scanf("%f", &l3);

    // Verifica se vai formar um triângulo válido
    if ((l1 + l2 > l3) && (l1 + l3 > l2) && (l2 + l3 > l1)) {
        printf("\nTriangulo valido!\n");

        if (l1 == l2 && l2 == l3) {
            printf("Triangulo Equilatero (todos os lados iguais)\n");
        } else if (l1 == l2 || l1 == l3 || l2 == l3) {
            printf("Triangulo Isosceles (dois lados iguais)\n");
        } else {
            printf("Triangulo Escaleno (todos os lados diferentes)\n");
        }
    } else {
        printf("\nNao e possivel formar um triangulo com esses valores.\n");
    }

    return 0;
}
