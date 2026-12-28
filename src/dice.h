//
// Created by Amaan on 18/12/2026.
//

#ifndef DICE_H
#define DICE_H

#include <stdbool.h>

typedef enum {
    D4,
    D6,
    D8,
    D12,
    D20,
    D100,
} DiceType;

typedef enum {
    Advantage    = '+',
    Disadvantage = '-',
    None
} ModifierType;

typedef struct {
    bool         exists;
    ModifierType type;
    int          value;
} Modifier;

typedef struct {
    DiceType dice;
    Modifier modifier;
} Roll;

int get_dice_size(DiceType dice);
char *dice_type_to_string(DiceType dice);

Roll get_roll(const char *input);

int apply_modifier(int rolled, Modifier modifier);

#endif //DICE_H

