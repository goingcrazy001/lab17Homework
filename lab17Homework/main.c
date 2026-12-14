#include <stdio.h>
#include <locale.h>
#include <stdlib.h>
#include "arrays.h"
int main() {

    setlocale(LC_ALL, "RUS");
    int size, k;
    double* ptr_array;
    double* result_array;
    double h,A;


    printf("Введите размер массива: ");
    scanf("%d", &size);
    printf("Введите шаг h: ");
    scanf("%lf", &h);

    printf("\n");
    ptr_array = (double*)malloc(size * sizeof(double));
    if (ptr_array == NULL) {
        puts("Error");
        return -1;
    }

    full_elements(ptr_array, size, h);

    result_array = calc_elements(ptr_array, size);
    if (result_array == NULL) {
        free(ptr_array);
        return -1;
    }

    printf("Исходный массив: \n");
    put_elements(ptr_array, size);

    printf("\n");

    printf("Исходный массив после возведения в квадрат: \n");
    put_elements(result_array, size);

    printf("\n");

    printf("Введите количество позиций сдвига (>=0) : ");
    scanf("%d", &k);
    if (k < 0) {
        printf("Введено некорректное количество позиций сдвига");
    }

    rotateRightK(ptr_array, size, k);

    printf("\n");

    printf("Исходный массив после сдвига:\n");

    put_elements(ptr_array, size);

    double* temp = (double*)realloc(ptr_array, (size + 1) * sizeof(double));

    if (temp == NULL) {
        printf("Error");
        return -1;
    }

    ptr_array = temp;

    size = insert_before_max(ptr_array, size);

    printf("\n");

    printf("Массив после вставки -999 перед максимальным элементом:\n");
    put_elements(ptr_array, size);

    printf("\n");

    printf("Введите значение A: ");
    scanf("%lf", &A);
    int i = 0;
    while (i < size) {
        if (ptr_array[i] > A) {
            size = delete_k(ptr_array, size, i);
        }
        else {
            i++;
        }
    }

    printf("\nИсходный массив после удаления элементов, превышающих A:\n");
    put_elements(ptr_array, size);

    free(ptr_array);
    free(result_array);
}

