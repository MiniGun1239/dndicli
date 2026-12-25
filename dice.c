//
// Created by Amaan on 18/12/2026.
//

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

DiceType get_dice_type(int input) {
    switch (input) {
        case 4:   return D4;
        case 6:   return D6;
        case 8:   return D8;
        case 12:  return D12;
        case 20:  return D20;
        case 100: return D100;
    }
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

// HOLY TRASH CODE OMG, i should be banned from C at this point sheesh
Roll get_roll(const char *input) {
    const int len = (int) strlen(input);

    int dice_digits = 0;
    int dice_buf[3];
    int dice_size = 0;
    bool found_dice = false;

    int buf_count = 0;
    bool found_modifier = false;
    ModifierType modifier_type = None;
    int mod_value = 0;
    int mod_buf[2];
    int until_mod = 0;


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
            if (until_mod == 0) {
                until_mod = i;
            }
            mod_buf[i-until_mod] = input[i];
            buf_count++;
        }
    }

    for (int i = 0; i < buf_count; i++) {
        mod_value += dice_buf[i] * (int) pow(10, i);
    }

    const DiceType dice_type = get_dice_type(dice_size);
    const Modifier modifier = {
        .exists = found_modifier,
        .type = modifier_type,
        .value = mod_value,
    };

    return (Roll) {
        .dice = dice_type,
        .modifier = modifier
    };
}

