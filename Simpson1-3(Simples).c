#include <stdio.h>
#include <math.h>

// Função a ser integrada
double f(double x) {
    return x * x; // Exemplo: f(x) = x²
}

// Derivada quarta da função (para erro)
double f4(double x) {
    return 0.0; // Para f(x) = x², a derivada quarta é 0 (erro será 0)
}

int main() {
    double a, b;
    printf("Digite os limites de integracao (a e b): ");
    scanf("%lf %lf", &a, &b);

    double h = (b - a) / 2.0;
    double x0 = a;
    double x1 = (a + b) / 2.0;
    double x2 = b;

    double integral = (h / 3.0) * (f(x0) + 4 * f(x1) + f(x2));

    // Erro: |-(b - a)^5 / (180) * f''''(ξ)|
    double erro = fabs(pow((b - a), 5) / (180.0) * f4((a + b) / 2.0));

    printf("Integral aproximada (Simpson 1/3 Simples): %.6f\n", integral);
    printf("Erro estimado: %.6f\n", erro);

    return 0;
}
