#include <iostream>
#include "../include/functions.h"

int mergeSort(int* array,int n) {
    return *array;
}

void insertSort(int* array, int n) {
    for(int i = 1; i < n; i++) {
        int key = array[i];
        int j = i-1;
        while (j >= 0 && array[j] > key) {
            array[j+1] = array[j]; //std::swap(array[j+1],array[j]);
            j--;
        }
        array[j+1] = key;
    }
}

int* merge(int* a,int n_a,int* b,int n_b) {

    int* c = new int[n_a+n_b];
    int indexNow = 0;
    for (int i = 0;i<max(n_a,n_b);i++) {

        if (n_a-(i+1) == 0) {
            c[indexNow] = b[i];
            indexNow++;
        }
        else if (n_b-(i+1) == 0) {
            c[indexNow] = a[i];
            indexNow++;
        }
        else {
            if (a[i] > b[i]) {
                c[indexNow] = a[i];
                indexNow++;
            }
            else {
                c[indexNow] = b[i];
                indexNow++;
            }
        }
    }
    return c;
}

int main() {
    // int n;
    // std::cin >> n;
    // int* arr = randomMassive(n);
    // print_massive(arr,n);
    // insertSort(arr,n);
    // print_massive(arr,n);
    // delete[] arr;

    int a[] = {1,2,3};
    int b[] = {4,5,6};
    int* c = merge(a,3,b,3);
    print_massive(c,6);
    delete[] c;
}