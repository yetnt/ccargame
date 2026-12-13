//
// Created by yetnt on 30/11/2026.
//

#include "../header/func.h"
#include "../header/types.h"

#include <stdbool.h>
#include <stdio.h>
#include <conio.h>


void invoke_runnable_input(
    void *arr, size_t total_size,
    size_t type_size, const char* (*getName)(void*),
    return_value (*func)(uint8_t)
    ) {
    bool running = true;
    uint8_t input;
    while (running) {
        printf("\e[1;1H\e[2J");
        printf("\n");
        for (size_t i = 0; i < total_size / type_size; i++) {
            printf("%zu -> %s\n",i, getName(
                (void*)((char*)arr + i*type_size)
            ) );
        }
        scanf("%hhu", &input);
        const return_value result = func(input);
        if (result == EXIT) running = false;
    }
}
