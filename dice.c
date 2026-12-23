//
// Created by Amaan on 18/12/2026.
//

#include "main.h"
#include "dice.h"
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

int apply_modifier(int rolled, Modifier modifier) {
    if (!modifier.exists) {
        return rolled;
    }

    switch (modifier.type) {
        case Advantage   : return rolled + modifier.value;
        case Disadvantage: return rolled - modifier.value;
    }
}

DiceType get_dice_type(string input) {
    int len = (int) strlen(input);

    for (int i = 0; i < len; i++) {
        switch (input[i]) {
            case 'd':;
        }
    }
}

