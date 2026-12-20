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
} ModifierType;

typedef struct {
    bool         exists;
    ModifierType type;
    int          number;
} Modifier;

typedef struct {
    DiceType dice;
    Modifier modifier;
} Roll;

int get_dice_size();
DiceType get_dice_type();
bool is_correct_sequence();

#endif //DICE_H

