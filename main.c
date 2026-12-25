#include "dice.h"
#include "main.h"
#include <regex.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char *get_input() {
    char input[10];

    if (fgets(input, 10, stdin) != NULL) {
        input[strcspn(input, "\n")] = '\0';
    }
    return input;
}

static bool is_correct_sequence(const char *input) {
    regex_t regex;

    const char *pattern = "^d(4|6|8|10|20|100)([+-][0-9]+)?$";

    if (regcomp(&regex, pattern, REG_EXTENDED | REG_NOSUB) != 0) {
        return false;
    }

    const int status = regexec(&regex, input, 0, NULL, 0);
    regfree(&regex);

    return status == 0;
}

static Result spin(const Roll roll) {
    const int size = get_dice_size(roll);

    const int rolled = rand() % size + 1;

    const int final = apply_modifier(0, roll.modifier);

    return (Result) {
        .rolled = rolled,
        .final  = final
    };
}

static void help(void) {
    printf("Usage: roll [dice notation]");

    printf("(x) = optional, [x] = required\n");
    printf("[dice notation] = d[4|6|8|12|20|100]([+/-][value])\n");
}

int main(const int argc, const char *argv[]) {
    if (argc == 1) {
        // Roll D20
    }

    if (argc != 2) {
        help();
        return 1;
    }

    const char *input = argv[1];
    if (is_correct_sequence(input)) {
        printf("Input: %s\n", input);
    } else {
        help();
        return 1;
    }

    const Roll roll = get_roll(input);

    Result result = spin(roll);
}

