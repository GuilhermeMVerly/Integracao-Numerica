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
    double h = (b - a) / 3.0;
    double x1 = a + h;
    double x2 = a + 2*h;

    double I = (3*h/8.0)*(f(a) + 3*f(x1) + 3*f(x2) + f(b));

    double max_f4 = f4(b);
    double erro = -3*pow((b-a),5)/(80.0) * max_f4;

    printf("Simpson 3/8 (simples): %.6f\n", I);
    printf("Erro aproximado: %.6f\n", erro);

    return 0;
}
