//
// Created by simil on 18.12.2025.
//
#include "array_utils.h"

int array_utils(int array[], int size) {
    int avg = 0;
    for (int i = 0; i < size; i++) {
        avg += array[i];
    }
    return avg/size;
}