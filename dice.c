//
// Created by Amaan on 18/12/2026.
//

#include <stdio.h>
#include <regex.h>
#include "dice.h"

int get_dice_size() {
    return 0;
}

static DiceType get_dice_type(void) {
    regex_t dicetype;

    const char *pattern = "^d[0-9]+([+-][0-9])?$";
    char input[10];

    printf("roll: ");
    if (fgets(input, 10, stdin) != NULL) {

    }
}
