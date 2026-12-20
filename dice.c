//
// Created by Amaan on 18/12/2026.
//

#include <stdio.h>
#include <regex.h>
#include "dice.h"

int get_dice_size(const Roll roll) {
    switch (roll.dice) {
        case D4:    return 4;
        case D6:    return 6;
        case D8:    return 8;
        case D12:   return 12;
        case D20:   return 20;
        case D100:  return 100;
    }
    return 0;
}

DiceType get_dice_type(void) {
    regex_t dicetype;

    const char *pattern = "^d[0-9]+([+-][0-9])?$";
    char input[10];

    printf("roll: ");
    if (fgets(input, 10, stdin) != NULL) {

    }
}
