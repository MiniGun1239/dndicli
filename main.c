#include "dice.h"
#include <stdio.h>
#include <string.h>

char *get_input() {
    char input[10];

    if (fgets(input, 10, stdin) != NULL) {
        input[strcspn(input, "\n")] = '\0';
    }
    return input;
}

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

int main(void) {
    Roll new;
    new.dice = get_dice_type();

    const int number = roll(new);

    printf("Rolling Dice: d%d\n", number);
}

