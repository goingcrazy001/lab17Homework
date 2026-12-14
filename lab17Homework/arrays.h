#ifndef ARRAYS_H
#define ARRAYS_H

#include <stdio.h>

double* full_elements(double* ptr_array, int size, double h);
double* calc_elements(double* ptr_array, int size);
int put_elements(double* ptr_array, int size);
void rotateRightK(double* a, int n, int k);
int delete_k(double* ptr_arr, int size, int k);
int insert_before_max(double* ptr_arr, int size);

#endif