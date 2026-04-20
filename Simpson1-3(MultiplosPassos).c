#include <stdio.h>
#include <math.h>

// Função a ser integrada
double f(double x) {
    return x * x; // Exemplo: f(x) = x²
}

// Derivada quarta da função (para erro)
double f4(double x) {
    return 0.0; // Para f(x) = x², derivada quarta é 0
}

int main() {
    double a, b;
    int n;

    printf("Digite os limites de integracao (a e b): ");
    scanf("%lf %lf", &a, &b);

    printf("Digite o numero de subintervalos (par): ");
    scanf("%d", &n);

    if (n % 2 != 0) {
        printf("Erro: o numero de subintervalos deve ser par.\n");
        return 1;
    }

    double h = (b - a) / n;
    double soma = f(a) + f(b);

    for (int i = 1; i < n; i++) {
        double x = a + i * h;
        if (i % 2 == 0)
            soma += 2 * f(x);
        else
            soma += 4 * f(x);
    }

    double integral = (h / 3.0) * soma;

    // Erro: |-(b - a) * h^4 / 180 * f''''(ξ)|
    double erro = fabs(((b - a) * pow(h, 4) / 180.0) * f4((a + b) / 2.0));

    printf("Integral aproximada (Simpson 1/3 Composta): %.6f\n", integral);
    printf("Erro estimado: %.6f\n", erro);

    return 0;
}
