//
// Created by Asus on 07.12.2026.
//

#include <stdio.h>

void print_int_arr(const int *numbers, int size) {
    printf("{");
    for (int i=0; i<size; i++) {
        printf("%d, ", *numbers);
        numbers++;
    }
    printf("}\n");
}
