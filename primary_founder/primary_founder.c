//
// Created by Asus on 06.12.2026.
//

#include "primary_founder.h"
#include "../own_tools/own_tools.h"


#include <stdio.h>
#include <stdlib.h>
#include <time.h>

struct arr_t {
    int *arr;
    int size;
    int capacity;
};

struct found_return_t {
    struct arr_t *arr;
    int status;
};

int add_capacity(struct arr_t *arr) {
    int new_capacity = arr->capacity * 2;

    int *temp = realloc(
        arr->arr,
        new_capacity * sizeof(int)
    );

    if (temp == NULL) {
        free(arr);
        return 1;
    }
    arr->arr = temp;
    arr->capacity = new_capacity;

    return 0;
}

struct found_return_t bad_found(struct arr_t *arr, int to) {
    struct found_return_t out;
    for (int i=0; i<to; i++) {
        for (int j=0; j<to; i++) {
            if (out.arr->capacity == out.arr->size) {add_capacity(out.arr);}
            if ((to/j))
        }
    }
}



int primary_founder_ui() {
    struct arr_t arr_primary;
    arr_primary.arr = malloc(5 * sizeof(int));
    if (arr_primary.arr == NULL) {return 1;}

    arr_primary.size = 0;
    arr_primary.capacity = 5;


    struct InputIntStruct input = input_int("введіть до якого числа шукати: ");
    if (input.status == 1) {
        free(arr_primary.arr);
        return 1;
    }
    int to = input.out;


    clock_t start_bad = clock();

    /* твій алгоритм */

    clock_t end_bad = clock();

    double elapsed = (double)(end - start) / CLOCKS_PER_SEC;

    printf("Execution time: %.6f seconds\n", elapsed);

    return 0;
}


int primary_founder() {
    return primary_founder_ui();
}