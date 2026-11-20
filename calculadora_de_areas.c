#include <stdio.h>

#define PI 3.14159

double areaCirculo(double r) {
    return PI * r * r;
}

double areaRetangulo(double b, double h) {
    return b * h;
}

double areaTriangulo(double b, double h) {
    return (b * h) / 2.0;
}

int main() {
    int opcao;
    printf("--- CALCULADORA GEOMETRICA ---\n");
    printf("1 - Circulo\n2 - Retangulo\n3 - Triangulo\nEscolha uma opcao: ");
    scanf("%d", &opcao);

    if (opcao == 1) {
        double r;
        printf("Digite o raio: ");
        scanf("%lf", &r);
        printf("AREA DO CIRCULO = %.2lf\n", areaCirculo(r));
    } else if (opcao == 2) {
        double b, h;
        printf("Digite a base: ");
        scanf("%lf", &b);
        printf("Digite a altura: ");
        scanf("%lf", &h);
        printf("AREA DO RETANGULO = %.2lf\n", areaRetangulo(b, h));
    } else if (opcao == 3) {
        double b, h;
        printf("Digite a base: ");
        scanf("%lf", &b);
        printf("Digite a altura: ");
        scanf("%lf", &h);
        printf("AREA DO TRIANGULO = %.2lf\n", areaTriangulo(b, h));
    } else {
        printf("Opcao invalida!\n");
    }

    return 0;
}