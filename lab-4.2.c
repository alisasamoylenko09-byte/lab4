#include <stdio.h>

int main() {
    int choise;
    int sum = 0;
    long long cube;
    int i;

    printf("Оберіть тип циклу:\n");
    printf("1 - цикл з параметром (for)\n");
    printf("2 - цикл з передумовою (while)\n");
    printf("3 - цикл з післяумовою (do...while)\n");
    printf("Ваш вибір: ");
    scanf("%d", &choise);

    switch (choise) {

        case 1:
            printf("Цикл: for\n");
            for (i = 2; i < 25; i++) {
                if (i % 5 == 0) {
                    sum += i;
                }
            }
            break;

        case 2:
            printf("Цикл: while\n");
            i = 2;
            while (i < 25) {
                if (i % 5 == 0) {
                    sum += i;
                }
                i++;
            }
            break;

        case 3:
            printf("Цикл: do...while\n");
            i = 2;
            do {
                if (i % 5 == 0) {
                    sum += i;
                }
                i++;
            } while (i < 25);
            break;

        default:
            printf("Невірний вибір способу");
            return 1;
    }

    cube = (int)sum * sum * sum;

    printf("Сума чисел, кратних 5: %d\n", sum);
    printf("Куб суми: %lld\n", cube);

    return 0;
}