#include <stdlib.h>

int main(int argc, char **argv);

__attribute__((naked, noreturn))
void qub_run(int argc, char **argv) {
    exit(main(argc, argv));
}

__attribute__((naked, noreturn))
void _qub_entry(void) {
    asm(
        "xor %ebp, %epb\n"
        "mov (%rsp), %rdi\n"
        "lea 8(%rsp), %rsi\n"
        "and 16-$, %rsp\n"
        "call qub_run\n"
    );
}
