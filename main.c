#include "dice.h"
#include "main.h"
#include <regex.h>
#include <stdio.h>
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

static int roll(const Roll roll) {
    const int size = get_dice_size(roll);
    // get random rumber between 1 and size
    const int final = apply_modifier(0, roll.modifier);

    return final;
}

static void help(void) {
    printf("Usage: roll [dice notation]");
    printf("(x) = optional, [x] = required\n");
    printf("[dice notation] = d[dice_size]([+/-][advantage/disadvantage])\n");
}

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

