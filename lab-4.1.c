#include <stdio.h>
#include <math.h>

int main() {
    int y, z;
    
    while (1) {
        printf("=== обчислення значень функції ===\n");
        printf("Введіть ціле число y: ");
        scanf("%d", &y);
        printf("Введіть ціле число z: ");
        scanf("%d", &z);
        
        if (z - 2 * y == 0) {
            printf("Помилка: для заданих значень y та z виконується ділення на 0. Задайте інші значення.\n");
            continue;
        }
        
        double fraction = (double)(3 * y) / (z - 2 * y);
        
    
        if (fraction < 0) {
            printf("Помилка: під коренем від'ємне число (%.2f). Задайте інші значення.\n", fraction);
            continue;
        }
        
        double t = sqrt(fraction) - (double)(y * z);
        printf("t = %.4f\n", t);
        break;
    }
    
    return 0;
}