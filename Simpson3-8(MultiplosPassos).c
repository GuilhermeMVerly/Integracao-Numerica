#include <stdio.h>
#include <math.h>

double f(double x) {
    return exp(x);
}

double f4(double x) {
    return exp(x);
}

int main() {
    double a = 0, b = 1;
    int n = 6; // múltiplo de 3
    double h = (b - a)/n;
    double soma = f(a) + f(b);

    for (int i = 1; i < n; i++) {
        if (i % 3 == 0)
            soma += 2 * f(a + i*h);
        else
            soma += 3 * f(a + i*h);
    }

    double I = (3*h/8.0) * soma;

    double max_f4 = f4(b);
    double erro = -((b-a) * pow(h,4)/80.0) * max_f4;

    printf("Simpson 3/8 (composta): %.6f\n", I);
    printf("Erro aproximado: %.6f\n", erro);

    return 0;
}
