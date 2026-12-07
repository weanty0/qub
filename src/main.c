#include <stdio.h>
#include <string.h>

int comp() {
    return 0;
}

int main(int argc, char **argv) {
    if (argc < 2) {
        printf("[E] Not enough arguments! Try %s help.\n", argv[0]);
        return 1;
    }

    if (strcmp(argv[1], "comp") == 0) return comp();

    printf("[E] Unknown argument %s. Try %s help.\n", argv[1], argv[0]);
    return 1;
}
