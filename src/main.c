#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int main(int argc, char* argv[]) {
    int lower_bound = 0;
    int upper_bound = 0;
    int lower_set = 0;
    int upper_set = 0;

    for (int i = 1; i < argc; i++) {
        if (strncmp(argv[i], "--lower_bound=", 14) == 0) {
            lower_bound = atoi(argv[i] + 14);
            lower_set = 1;
    } else if (strncmp(argv[i], "--upper_bound=", 14) == 0) {
            upper_bound = atoi(argv[i] + 14);
            upper_set = 1;
    }
}

if (lower_set != 1 && upper_set != 1) {
    fprintf(stderr, "No flags found.\n");
    return 1;
}

if (lower_set != 1) {
    fprintf(stderr, "Flag --lower_bound is missing.\n");
    return 1;
}

if (upper_set != 1) {
    fprintf(stderr, "Flag --upper_bound is missing.\n");
    return 1;
}

if (lower_bound > upper_bound) {
    fprintf(stderr, "The lower bound is greater than the upper bound.\n");
    return 1;
}

for (int i = lower_bound; i <= upper_bound; i++) {
    printf("%d", i);
    if (i < upper_bound) {
        printf(" ");
    }
}

printf("\n");

return 0;
}
