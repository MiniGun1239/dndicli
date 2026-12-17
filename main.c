#include <stdio.h>
#include <string.h>

typedef struct {
    int smth;
} Name;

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

