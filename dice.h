//
// Created by Amaan on 18/12/2026.
//

#ifndef CLIONPROJECTS_DICE_H
#define CLIONPROJECTS_DICE_H

typedef enum {
    D4,
    D6,
    D8,
    D10,
    D20,
    D100,
} DiceType;

typedef enum {
    Advantage = '+',
    Disadvantage = '-',
} ModifierType;

typedef struct {
    bool exists;
    ModifierType type;
    int number;
} Modifier;

typedef struct {
    DiceType dice;
    Modifier modifier;
} Roll;

#endif //CLIONPROJECTS_DICE_H
