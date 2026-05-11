#include <stdio.h>
#include <math.h>

int main() {
    double a = 0.0, b = 3.0, dx = 0.05;
    double x, y;

    printf("=== Результати обчислення функції на проміжку ===\n", a, b, dx);
    printf("+----------------+----------------------+\n");
    printf("|       x        |       y = f(x)       |\n");
    printf("+----------------+----------------------+\n");

    for (x = a; x <= b + 1e-9; x += dx) {
        double cosx = cos(x);
        double exponent = -cosx;
        y = pow(4.0, exponent);
        printf("| %14.4f | %20.6f |\n", x, y);
    }

    printf("+----------------+----------------------+\n");

    return 0;
}