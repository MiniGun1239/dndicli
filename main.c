#include <stdio.h>
#include <time.h>
#include <regex.h>
#include <stdbool.h>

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
    int advantage;
    int disadvantage;
} Roll;

static int roll(const Roll roll) {
    switch (roll.dice) {
        case D4:    return 4;
        case D6:    return 6;
        case D8:    return 8;
        case D10:   return 10;
        case D20:   return 20;
        case D100:  return 100;
    }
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

int main(void) {
    Roll new;
    new.dice = get_dice_type();
    
    const int number = roll(new);

    printf("Rolling Dice: d%d\n", number);
}

