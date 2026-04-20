#include <stdio.h>
#include <math.h>

// Função original
double f(double x) {
    return x * x; // Exemplo: f(x) = x²
}

// Segunda derivada de f(x)
double f2(double x) {
    return 2.0; // Para f(x)=x², f''(x)=2
}

int main() {
    double a, b, integral, erro, h;
    double maxF2; // valor máximo da segunda derivada no intervalo

    printf("Digite o limite inferior (a): ");
    scanf("%lf", &a);

    printf("Digite o limite superior (b): ");
    scanf("%lf", &b);

    // Trapézio simples
    h = b - a;
    integral = (h / 2.0) * (f(a) + f(b));

    // Estimativa do erro
    maxF2 = f2(a); // Para f(x)=x², f'' é constante (=2)
    erro = (pow(h, 3) / 12.0) * maxF2;

    printf("\nA integral aproximada pelo Trapézio Simples é: %.6lf\n", integral);
    printf("Estimativa do erro: %.6lf\n", erro);

    return 0;
}
