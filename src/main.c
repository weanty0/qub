#include <stdio.h>
#include <string.h>

int comp(int argc, char **argv) {
    if (argc <= 2) {
        printf("[E] Not enough arguments for compilation! Example: %s comp foo.qub.\n", argv[0]);
        return 1;
    }

    FILE *fptr = fopen(argv[2], "r");
    if (fptr == NULL) {
        printf("[E] File %s doesn't exist or it could not be opened.\n", argv[2]);
        return 1;
    }

    fclose(fptr);

    return 0;
}

int main(int argc, char **argv) {
    if (argc < 2) {
        printf("[E] Not enough arguments! Try %s help.\n", argv[0]);
        return 1;
    }

    if (strcmp(argv[1], "comp") == 0) return comp(argc, argv);

    printf("[E] Unknown argument %s. Try %s help.\n", argv[1], argv[0]);
    return 1;
}
