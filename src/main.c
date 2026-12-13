#include <stdbool.h>
#include <stdio.h>

#include "../header/types.h"
#include "../header/func.h"

static const menu_word shop_menu_arr[] = {
    "EXIT"
    "BUY",
    "LOAN",
    "STATS"
};

static double monet = 500;

static const car_s cars[] = {
    {.total_fuel = 1200, .fuel = 1200,
        .name = "Da Lion", .consumption_rate = 200, .speed_rate = 100,
        .price=500},
        {.total_fuel = 1500, .fuel = 1500,
        .name = "Da Elephant", .consumption_rate = 50, .speed_rate = 50,
        .price=2000},
    {.total_fuel = 4000, .fuel = 4000,
        .name = "Da Cheetah", .consumption_rate = 400, .speed_rate = 250,
        .price = 5000},
};

// static void print_cars() {
//     for (size_t i = 0; i < sizeof(cars)/sizeof(car_s); i++) {
//         printf("\t-> %s\n", cars[i].name);
//     }
// }
//
// static void print_menu() {
//     for (size_t i = 0; i < sizeof(main_menu_arr)/sizeof(menu_word); i++) {
//         printf("%zu. %s\n", i+1, main_menu_arr[i]);
//     }
// }
//
// static void print_shop() {
//     for (size_t i = 0; i < sizeof(shop_menu_arr)/sizeof(menu_word); i++) {
//         printf("%zu. %s\n", i+1, shop_menu_arr[i]);
//     }
// }



static const menu_word main_menu_arr[] = {
    "EXIT",
    "SHOP",
    "DRIVE",
    "STATS"
};

static return_value main_menu_f(uint8_t choice) {
    printf("%hhu", choice);
    switch (choice) {
        case 0: return EXIT;
        case 1: printf("shop"); break;
        case 2: printf("drive"); break;
        case 3: printf("stats"); break;
        default: printf("not an option...."); break;
    }
    return DEFAULT;
}


int main(void) {
    invoke_runnable_input(EXPAND(main_menu_arr, menu_word), name_char, main_menu_f);
    printf("cya");
    return 0;
}
