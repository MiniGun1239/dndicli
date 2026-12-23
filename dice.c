//
// Created by Amaan on 18/12/2026.
//

#include "main.h"
#include "dice.h"
#include <math.h>
#include <string.h>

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

int apply_modifier(const int rolled, const Modifier modifier) {
    if (!modifier.exists) {
        return rolled;
    }

    switch (modifier.type) {
        case Advantage   : return rolled + modifier.value;
        case Disadvantage: return rolled - modifier.value;
    }
    return rolled;
}

DiceType get_dice_type(const string input) {
    const int len = (int) strlen(input);

    int dice_digits = 0;
    int dice_buf[3];
    int dice_size = 0;
    bool found_dice = false;

    int buf_count = 0;
    bool found_modifier = false;
    ModifierType modifier_type;
    int mod_buf[2];


    for (int i = 0; i < len; i++) {
        if (i == 0) {}

        if (input[i] == '+' || input[i] == '-') {
            found_dice = true;
            if (input[i] == '+') {
                modifier_type = Advantage;
            } else {
                modifier_type = Disadvantage;
            }
            found_modifier = true;
        }
        if (!found_dice) {
            dice_buf[i - 1] = input[i];
        }

        if (found_modifier && buf_count < 2) {
            mod_buf[0] = input[i];
            buf_count++;
        }
    }

    for (int i = 0; i < sizeof(dice_buf) / sizeof(dice_buf[0]); i++) {
        dice_size += dice_buf[i] * (int) pow(10, i);
    }
}

