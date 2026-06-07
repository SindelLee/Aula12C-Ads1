#include <stdio.h>
#include <math.h>

int main() {
    float x[4], y[4];
    float lado[4];
    float diagonal1, diagonal2;

    // Leitura dos vértices
    for (int i = 0; i < 4; i++) {
        printf("Digite as coordenadas X e Y do vertice %d: ", i + 1);
        scanf("%f %f", &x[i], &y[i]);
    }

    // Cálculo dos lados
    lado[0] = sqrt(pow(x[1] - x[0], 2) + pow(y[1] - y[0], 2));
    lado[1] = sqrt(pow(x[2] - x[1], 2) + pow(y[2] - y[1], 2));
    lado[2] = sqrt(pow(x[3] - x[2], 2) + pow(y[3] - y[2], 2));
    lado[3] = sqrt(pow(x[0] - x[3], 2) + pow(y[0] - y[3], 2));

    // Cálculo das diagonais
    diagonal1 = sqrt(pow(x[2] - x[0], 2) + pow(y[2] - y[0], 2));
    diagonal2 = sqrt(pow(x[3] - x[1], 2) + pow(y[3] - y[1], 2));

    // Exibição dos lados
    printf("\nComprimento dos lados:\n");
    for (int i = 0; i < 4; i++) {
        printf("Lado %d = %.2f\n", i + 1, lado[i]);
    }

    // Verificação do quadrado
    if (lado[0] == lado[1] &&
        lado[1] == lado[2] &&
        lado[2] == lado[3] &&
        diagonal1 == diagonal2) {

        printf("\nA figura e um quadrado.\n");
    } else {
        printf("\nA figura nao e um quadrado.\n");
    }

    return 0;
}#include <stdio.h>
#include <math.h>

int main() {
    float x[4], y[4];
    float lado[4];
    float diagonal1, diagonal2;

    // Leitura dos vértices
    for (int i = 0; i < 4; i++) {
        printf("Digite as coordenadas X e Y do vertice %d: ", i + 1);
        scanf("%f %f", &x[i], &y[i]);
    }

    // Cálculo dos lados
    lado[0] = sqrt(pow(x[1] - x[0], 2) + pow(y[1] - y[0], 2));
    lado[1] = sqrt(pow(x[2] - x[1], 2) + pow(y[2] - y[1], 2));
    lado[2] = sqrt(pow(x[3] - x[2], 2) + pow(y[3] - y[2], 2));
    lado[3] = sqrt(pow(x[0] - x[3], 2) + pow(y[0] - y[3], 2));

    // Cálculo das diagonais
    diagonal1 = sqrt(pow(x[2] - x[0], 2) + pow(y[2] - y[0], 2));
    diagonal2 = sqrt(pow(x[3] - x[1], 2) + pow(y[3] - y[1], 2));

    // Exibição dos lados
    printf("\nComprimento dos lados:\n");
    for (int i = 0; i < 4; i++) {
        printf("Lado %d = %.2f\n", i + 1, lado[i]);
    }

    // Verificação do quadrado
    if (lado[0] == lado[1] &&
        lado[1] == lado[2] &&
        lado[2] == lado[3] &&
        diagonal1 == diagonal2) {

        printf("\nA figura e um quadrado.\n");
    } else {
        printf("\nA figura nao e um quadrado.\n");
    }

    return 0;
}