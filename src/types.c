//
// Created by yetnt on 30/11/2026.
//

#include "../header/types.h"

car_s* new_car_s(const uint32_t fuel, const uint16_t consumption_rate, const uint16_t speed_rate, const double price, const char* name) {
    car_s* new_car_s = malloc(sizeof(car_s));
    if (!new_car_s) return NULL;
    new_car_s->fuel = fuel;
    new_car_s->total_fuel = fuel;
    new_car_s->name = name;
    new_car_s->consumption_rate = consumption_rate;
    new_car_s->speed_rate = speed_rate;
    new_car_s->price = price;
    return new_car_s;
}

inline const char* name_char(void* n) {
    // 1. Cast the void* to a pointer-to-string (char**)
    // 2. Dereference it once to get the actual char* string
    return *(const char**)n;
}

inline const char* name_car(void* n) {
    // Cast the void* to a const car_s* so you can read the name field
    return ((const car_s*)n)->name;
}