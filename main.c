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
    int size = get_dice_size(roll);


}

int main(void) {
    char *input = get_input();

    // parse the input to see if its correct (regex)

    printf("Input: %s\n", input);
}

