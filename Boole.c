#include <stdio.h>
#include <math.h>

double f(double x) {
    return exp(x);
}

double f6(double x) {
    return exp(x);
}

int main() {
    double a = 0, b = 1;
    double h = (b - a)/4.0;

    double x0 = a;
    double x1 = a + h;
    double x2 = a + 2*h;
    double x3 = a + 3*h;
    double x4 = b;

    double I = (2*h/45.0)*(7*f(x0) + 32*f(x1) + 12*f(x2) + 32*f(x3) + 7*f(x4));

    double max_f6 = f6(b);
    double erro = -8*pow((b-a),7)/(945.0) * max_f6;

    printf("Regra de Boole (simples): %.6f\n", I);
    printf("Erro aproximado: %.6f\n", erro);

    return 0;
}
