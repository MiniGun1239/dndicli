//
// Created by Amaan on 18/12/2026.
//

#include "dice.h"
#include <math.h>
#include <string.h>
#include <ctype.h>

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

char *dice_type_to_string(const DiceType dice) {
    switch (dice) {
        case D4:    return "D4";
        case D6:    return "D6";
        case D8:    return "D8";
        case D12:   return "D12";
        case D20:   return "D20";
        case D100:  return "D100";
    }
    return "D20";
}

static DiceType get_dice_type(const int input) {
    switch (input) {
        case 4:   return D4;
        case 6:   return D6;
        case 8:   return D8;
        case 12:  return D12;
        case 20:  return D20;
        case 100: return D100;
        default: return D20;
    }
}

int apply_modifier(const int rolled, const Modifier modifier) {
    if (!modifier.exists) {
        return rolled;
    }

    switch (modifier.type) {
        case Advantage   : return rolled + modifier.value;
        case Disadvantage: return rolled - modifier.value;
        case None: break;
    }
    return rolled;
}

// HOLY TRASH CODE OMG, i should be banned from C at this point sheesh
Roll get_roll(const char *input) {
    const Roll empty = {0};
    if (!input || !*input) return empty;

    const char *p = input;
    if (*p == 'd' || *p == 'D') p++; // optional leading 'd'

    int dice_size = 0;
    while (isdigit((unsigned char) *p)) {
        dice_size = dice_size * 10 + ((int) *p - (int) '0');
        p++;
    }

    bool mod_found = false;
    ModifierType mod_type = None;
    int mod_value = 0;

    if (*p == '+' || *p == '-') {
        mod_found = true;
        mod_type = (*p == '+') ? Advantage : Disadvantage;
        p++;

        while (isdigit((unsigned char)*p)) {
            mod_value = mod_value * 10 + (*p - '0');
            p++;
        }
    }

    const DiceType dice_type = get_dice_type(dice_size);
    const Modifier modifier = {
        .exists = mod_found,
        .type   = mod_type,
        .value  = mod_value,
    };

    return (Roll){
        .dice     = dice_type,
        .modifier = modifier,
    };
}

