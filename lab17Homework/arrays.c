#include "arrays.h"
#include <stdlib.h>

double* full_elements(double* ptr_array, int size, double h) {
    for (int i = 0; i < size; i++) {
        double x = i * h;
        ptr_array[i] = 1.8 * x * x - 3 * x + 2;
    }
    return ptr_array;
}

double* calc_elements(double* ptr_array, int size) {
    double* new_array = (double*)malloc(size * sizeof(double));
    if (new_array == NULL) {
        puts("Error");
        return NULL;
    }

    for (int i = 0; i < size; i++) {
        new_array[i] = ptr_array[i] * ptr_array[i];
    }
    return new_array;
}

int put_elements(double* ptr_array, int size) {
    for (int i = 0; i < size; i++) {
        printf("%.2lf; ", ptr_array[i]);
    }
    printf("\n");

    return 0;
}

void rotateRightK(double* a, int n, int k) {
    if (n <= 1) {
        return;
    }

    k = k % n;

    for (int step = 0; step < k; step++) {
        double last = a[n - 1];

        for (int i = n - 1; i > 0; i--) {
            a[i] = a[i - 1];
        }

        a[0] = last;
    }
}

int delete_k(double* ptr_arr, int size, int k) {
    int n = size - 1;

    for (int i = k; i < size - 1; i++) {
        ptr_arr[i] = ptr_arr[i + 1];
    }

    return n;
}


int insert_before_max(double* ptr_arr, int size) {
    int max_index = 0;

    for (int i = 1; i < size; i++) {
        if (ptr_arr[i] > ptr_arr[max_index]) {
            max_index = i;
        }
    }

    for (int i = size; i > max_index; i--) {
        ptr_arr[i] = ptr_arr[i - 1];
    }
    ptr_arr[max_index] = -999;

    return size + 1;
}