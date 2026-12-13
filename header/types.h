//
// Created by yetnt on 30/11/2026.
//

#ifndef CCARGAME_TYPES_H
#define CCARGAME_TYPES_H
#include <math.h>
#include <stdint.h>


#ifdef _WIN32
    #define CLEAR_CONSOLE() system("cls")
#else
    #define CLEAR_CONSOLE() system("clear")
#endif

#ifdef _WIN32
    #include <windows.h>
    #define sys_sleep(seconds) Sleep((DWORD)((seconds) * 1000))
#else
    #include <unistd.h>
    #define sys_sleep(seconds) usleep((useconds_t)((seconds) * 1000000))
#endif

typedef unsigned char byte;

typedef char* menu_word; // defining this because i can.


// rates per second.
typedef struct {
    uint32_t total_fuel;
    uint32_t fuel;
    uint16_t consumption_rate;
    uint16_t speed_rate;
    double price;
    const char* name;
} car_s;

const char* name_char(void* n);

const char* name_car(void* n);

car_s* new_car_s(uint32_t fuel, uint16_t consumption_rate, uint16_t speed_rate, double price, const char* name);

#endif //CCARGAME_TYPES_H
