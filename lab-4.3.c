#include <stdio.h>

int main() {
    int n, x;

    printf("=== виконання завдання ===\n");
    printf("Введіть натуральне число n: ");
    scanf("%d", &n);
    printf("Введіть ціле число x: ");
    scanf("%d", &x);

    if (x == 0) {
        printf("Помилка: x не може дорівнювати 0 (ділення на нуль).\n");
        return 1;
    }

    double totalSum = 0.0;

    for (int i = 1; i <= n; i++) {
        double product = 1.0;
        for (int j = 1; j <= i; j++) {
            product *= (double)j / x;
        }
        totalSum += product;
    }

    printf("Результат: %.2f\n", totalSum);
    return 0;
}