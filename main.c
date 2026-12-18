#include <stdio.h>
#include <string.h>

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
    char feeling[100];

    printf("Haiii, How are you?: ");
    if (fgets(feeling, sizeof(feeling), stdin) != NULL) {
        feeling[strcspn(feeling, "\n")] = '\0';

        printf("Woah, you're %s? That's crazy\n", feeling);
    }

    Name thing = {1};

    printf("%i\n", thing.smth);
}

