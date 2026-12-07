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
        return 1;
    }
    arr->arr = temp;
    arr->capacity = new_capacity;

    return 0;
}

struct found_return_t bad_found(struct arr_t *arr, int to) {
    struct found_return_t out;
    out.arr = arr;
    out.status = 0;

    for (int i=2; i<to; i++) {
        int it_primary = 1;
        for (int j=2; j<i; j++) {
            if (out.arr->capacity == out.arr->size) {
                int add_capacity_status = add_capacity(out.arr);
                if (add_capacity_status == 1) {
                    out.status = 1;
                    return out;
                }
            }
            if ((i%j) == 0) {
                it_primary = 0;
                break;
            }
        }

        if (it_primary == 1) {
            out.arr->arr[out.arr->size] = i;
            out.arr->size++;
        }
    }

    return out;
}

struct found_return_t optimized_found();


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

    struct found_return_t bad_found_return = bad_found(&arr_primary, to);
    if (bad_found_return.status == 1) {
        free(arr_primary.arr);
        return 1;
    }

    clock_t end_bad = clock();

    double elapsed_bad = (double)(end_bad - start_bad) / CLOCKS_PER_SEC;

    printf("Execution_bad time: %.9f seconds, in arr %d elements\n", elapsed_bad, arr_primary.size);
    print_int_arr(arr_primary.arr, arr_primary.size);

    return 0;
}


int primary_founder() {
    return primary_founder_ui();
}