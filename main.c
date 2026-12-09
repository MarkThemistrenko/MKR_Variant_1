#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, i;
    float *arr, sum = 0.0f;

    printf("Введіть розмір масиву: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Некоректний розмір масиву.\n");
        return 1;
    }

    // Виділення пам'яті під динамічний масив
    arr = (float *)malloc(n * sizeof(float));
    if (arr == NULL) {
        printf("Помилка виділення пам'яті!\n");
        return 1;
    }

    // Введення елементів масиву
    for (i = 0; i < n; i++) {
        printf("arr[%d] = ", i);
        scanf("%f", &arr[i]);
    }

    // Знаходження суми елементів із непарними індексами
    for (i = 1; i < n; i += 2) {
        sum += arr[i];
    }

    printf("Сума елементів із непарними індексами: %.2f\n", sum);

    // Звільнення виділеної пам'яті
    free(arr);

    return 0;
}
