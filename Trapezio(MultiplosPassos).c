#include <stdio.h>
#include <math.h>

// Função a ser integrada (ex.: f(x) = e^x)
double f(double x) {
    return exp(x);
}

// Segunda derivada (para estimar erro)
double f2(double x) {
    return exp(x); // para e^x, f''(x) = e^x
}

// Regra do Trapézio com múltiplos passos
double trapezio_multiplo(double a, double b, int n) {
    double h = (b - a) / n;
    double soma = f(a) + f(b);

    for (int i = 1; i < n; i++) {
        soma += 2 * f(a + i * h);
    }

    return (h / 2) * soma;
}

// Estimativa do erro
double erro_trapezio(double a, double b, int n) {
    double max_f2 = f2(b); // máximo de f''(x) no intervalo
    double erro = ((b - a) * (b - a) * (b - a)) / (12.0 * n * n) * max_f2;
    return erro;
}

int main() {
    double a, b;
    int n;

    printf("Digite o limite inferior (a): ");
    scanf("%lf", &a);
    printf("Digite o limite superior (b): ");
    scanf("%lf", &b);
    printf("Digite o número de subintervalos (n): ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("O número de subintervalos deve ser positivo!\n");
        return 1;
    }

    double resultado = trapezio_multiplo(a, b, n);
    double erro = erro_trapezio(a, b, n);

    printf("\nIntegral aproximada = %.6lf", resultado);
    printf("\nEstimativa do erro <= %.6lf\n", erro);

    return 0;
}
