#include <stdio.h>

int main(int argc, char **argv) {
    if (argc < 2) {
        printf("[E] Not enough arguments! Try %s help.\n", argv[0]);
        return 1;
    }

    return 0;
}
