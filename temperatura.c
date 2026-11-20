#include <stdio.h>

double fahrenheit_Celsius(double f) {
    return (5.0 / 9.0) * (f - 32.0);
}

int main() {
    double fahrenheit;
    printf("Digite a temperatura em Fahrenheit: ");
    scanf("%lf", &fahrenheit);

    double celsius = fahrenheit_Celsius(fahrenheit);
    printf("Temperatura em Celsius = %.2lf\n", celsius);

    return 0;
}