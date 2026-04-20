#include <stdio.h>
#include <math.h>
#include <stdlib.h>

double f(double x) {
    return x*x; // exemplo f(x) = x^2
}

int main() {
    int n;
    printf("Digite o numero de pontos (>=2): ");
    scanf("%d", &n);

    if (n < 2) {
        printf("Erro: precisa de pelo menos 2 pontos.\n");
        return 1;
    }

    double *x = (double*) malloc(n * sizeof(double));
    for (int i = 0; i < n; i++) {
        printf("Digite x[%d]: ", i);
        scanf("%lf", &x[i]);
    }

    double integral = 0.0;
    int i = 0;

    while (i < n-1) {
        double h1 = x[i+1] - x[i];

        // Verifica se há três segmentos consecutivos iguais (Simpson 3/8)
        if (i+3 <= n-1) {
            double h2 = x[i+2] - x[i+1];
            double h3 = x[i+3] - x[i+2];
            if (fabs(h1 - h2) < 1e-8 && fabs(h2 - h3) < 1e-8) {
                // Simpson 3/8
                double h = h1;
                integral += (3*h/8.0)*(f(x[i]) + 3*f(x[i+1]) + 3*f(x[i+2]) + f(x[i+3]));
                i += 3;
                continue;
            }
        }

        // Verifica se há dois segmentos consecutivos iguais (Simpson 1/3)
        if (i+2 <= n-1) {
            double h2 = x[i+2] - x[i+1];
            if (fabs(h1 - h2) < 1e-8) {
                // Simpson 1/3
                double h = h1;
                integral += (h/3.0)*(f(x[i]) + 4*f(x[i+1]) + f(x[i+2]));
                i += 2;
                continue;
            }
        }

        // Caso contrário, aplica Trapézio
        integral += (h1/2.0)*(f(x[i]) + f(x[i+1]));
        i += 1;
    }

    printf("Integral aproximada: %.6f\n", integral);

    free(x);
    return 0;
}
