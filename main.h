//
// Created by Amaan on 23/12/2026.
//

#ifndef CLIONPROJECTS_MAIN_H
#define CLIONPROJECTS_MAIN_H

#include <regex.h>
#include <stdio.h>

typedef char *string;

bool is_correct_sequence(const char *input) {
    regex_t regex;

    const char *pattern = "^d(4|6|8|10|20|100)([+-][0-9]+)?$";

    if (regcomp(&regex, pattern, REG_EXTENDED | REG_NOSUB) != 0) {
        return false;
    }

    const int status = regexec(&regex, input, 0, NULL, 0);
    regfree(&regex);

    return status == 0;
}

#endif //CLIONPROJECTS_MAIN_H

