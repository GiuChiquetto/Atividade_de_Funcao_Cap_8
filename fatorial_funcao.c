#include <stdio.h>

long long calcularF(int n) {
    long long fat = 1;
    for (int i = 2; i <= n; i++) {
        fat *= i;
    }
    return fat;
}

int main() {
    int n;
    printf("Digite o valor de N: ");
    scanf("%d", &n);

    printf("FATORIAL = %lld\n", calcularF(n));
    return 0;
}