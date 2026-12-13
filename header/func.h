//
// Created by yetnt on 30/11/2026.
//

#ifndef CCARGAME_FUNC_H
#define CCARGAME_FUNC_H

#include <stdint.h>
#include <conio.h>

typedef enum {
    DEFAULT,
    EXIT,
} return_value;


#define EXPAND(arr, type) ((void*)arr), sizeof(arr), sizeof(type)

void invoke_runnable_input(
    void *arr, size_t total_size,
    size_t type_size, const char* (*getName)(void*),
    return_value (*func)(uint8_t)
    );

#endif //CCARGAME_FUNC_H
