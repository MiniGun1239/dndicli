#include "dice.h"
#include "main.h"
#include <regex.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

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

    const int final = apply_modifier(rolled, roll.modifier);

    return (Result) {
        .rolled = rolled,
        .final  = final
    };
}

static void display_output(const DiceType dice_type, const Result result) {
    const int rolled = result.rolled;
    const int final = result.final;
    const unsigned int difference = (unsigned int) final - rolled;

    const char *dice = dice_type_to_string(dice_type);

    if (rolled < final) {
        printf("%s: %i (%i +%i)\n", dice, final, rolled, difference);
        return;
    }
    if (rolled > final) {
        printf("%s: %i (%i -%i)\n", dice, final, rolled, difference);
        return;
    }

    printf("%s: %i\n", dice, final);
}

static void help(void) {
    printf("Usage: roll [dice notation]");

    printf("(x) = optional, [x] = required\n");
    printf("[dice notation] = d[4|6|8|12|20|100]([+/-][value])\n");
}

int roll_sequence(const char *input) {
    const Roll roll = get_roll(input);

    const Result result = spin(roll);

    display_output(roll.dice, result);

    return 0;
}

int main(const int argc, const char *argv[]) {
    srand((unsigned int)time(NULL));

    if (argc == 1) {
        roll_sequence("d20");
        return 0;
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
}

