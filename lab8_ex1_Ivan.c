#include <stdio.h>
#include <stdlib.h>

int main() {
    int choice;
    
    do {
        printf("\n--- МЕНЮ --- \n");
        printf("1. Виконати завдання №4 (Max за модулем)\n");
        printf("0. Вихід\n");
        printf("Ваш вибір: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: {
                int n;
                printf("Введіть кількість елементів n: ");
                scanf("%d", &n);

                int a[n];
                int *ptr = a; // Ім'я масиву є вказівником на його перший елемент [cite: 70]

                printf("Введіть елементи масиву:\n");
                for (int i = 0; i < n; i++) {
                    // Використовуємо адресну арифметику для введення [cite: 27]
                    printf("a[%d] = ", i);
                    scanf("%d", (ptr + i));
                }

                int abs_max = 0;
                // Розіменування вказівника використовується для доступу до змінної [cite: 65]
                abs_max = (*ptr < 0) ? -(*ptr) : *ptr;

                for (int i = 1; i < n; i++) {
                    int current_val = *(ptr + i);
                    int current_abs = (current_val < 0) ? -current_val : current_val;

                    if (current_abs > abs_max) {
                        abs_max = current_abs;
                    }
                }

                printf("\nРезультат завдання №4[cite: 126]:\n");
                printf("abs_max = %d\n", abs_max);
                break;
            }
            case 0:
                printf("Завершення роботи.\n");
                break;
            default:
                printf("Неправильний вибір, спробуйте ще раз.\n");
        }
    } while (choice != 0);

    return 0;
}
