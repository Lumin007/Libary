#include <stdio.h>
#include "array_utils.h"
#include <stdlib.h>

int main(void) {
    int array[] = {1, 2, 3, 4, 5, 6, 7, 8, 9};
    printf("avg of array:%d", array_utils(array,9));
    return 0;
}
