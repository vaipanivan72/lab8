#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// Функція для заповнення масиву випадковими числами [-100, 100]
void fillArray(int *arr, int n) {
    for (int i = 0; i < n; i++) {
        *(arr + i) = (rand() % 201) - 100;
    }
}

// Функція для виведення елементів масиву
void printArray(int *arr, int n) {
    printf("Поточний масив: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", *(arr + i));
    }
    printf("\n");
}

// Функція для підрахунку додатних елементів
void countPositives(int *arr, int n, int *result) {
    int count = 0;
    for (int i = 0; i < n; i++) {
        if (*(arr + i) > 0) {
            count++;
        }
    }
    *result = count;
}

// Функція для обчислення добутку до мінімального за модулем елемента
void productBeforeMinAbs(int *arr, int n, long long *result, int *status) {
    if (n <= 0) {
        *status = 0;
        return;
    }

    int min_idx = 0;
    int min_val = *(arr) < 0 ? -(*(arr)) : *(arr);

    for (int i = 1; i < n; i++) {
        int current_abs = *(arr + i) < 0 ? -(*(arr + i)) : *(arr + i);
        if (current_abs < min_val) {
            min_val = current_abs;
            min_idx = i;
        }
    }

    if (min_idx == 0) {
        *status = 0; // Елементів до мінімального немає
    } else {
        *status = 1;
        long long prod = 1;
        for (int i = 0; i < min_idx; i++) {
            prod *= *(arr + i);
        }
        *result = prod;
    }
}

void executeTask() {
    int choice;
    int n = 0;
    int *arr = NULL;

    do {
        printf("\n--- МЕНЮ ЗАВДАННЯ №2 --- \n");
        printf("1. Ввести розмір масиву та згенерувати дані\n");
        printf("2. Вивести масив на екран\n");
        printf("3. Визначити кількість додатних елементів\n");
        printf("4. Обчислити добуток до мінімального за модулем\n");
        printf("0. Повернутися назад\n");
        printf("Ваш вибір: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                if (arr != NULL) free(arr);
                printf("Введіть n: ");
                scanf("%d", &n);
                if (n > 0) {
                    arr = (int *)malloc(n * sizeof(int));
                    fillArray(arr, n);
                    printf("Масив згенеровано.\n");
                } else {
                    printf("Розмір має бути додатним!\n");
                }
                break;
            case 2:
                if (arr != NULL) printArray(arr, n);
                else printf("Спочатку створіть масив (пункт 1).\n");
                break;
            case 3:
                if (arr != NULL) {
                    int res;
                    countPositives(arr, n, &res);
                    printf("Кількість додатних: %d\n", res);
                } else printf("Масив порожній!\n");
                break;
            case 4:
                if (arr != NULL) {
                    long long res_prod;
                    int status;
                    productBeforeMinAbs(arr, n, &res_prod, &status);
                    if (status) printf("Добуток до мінімального: %lld\n", res_prod);
                    else printf("Немає елементів перед мінімальним за модулем.\n");
                } else printf("Масив порожній!\n");
                break;
            case 0:
                if (arr != NULL) free(arr);
                printf("Вихід з підменю.\n");
                break;
            default:
                printf("Неправильний ввід.\n");
        }
    } while (choice != 0);
}

int main() {
    srand((unsigned)time(NULL));
    executeTask();
    return 0;
}
