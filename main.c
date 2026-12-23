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

int main(int argc, string argv[]) {
    if (argc != 2) {
        help();
    } else {
        const char *input = argv[1];
        if (is_correct_sequence(input)) {
            printf("Input: %s\n", input);
        } else {
            help();
            return 1;
        }
    }
}

