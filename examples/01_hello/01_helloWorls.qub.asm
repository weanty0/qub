format ELF64 executable 3
entry _start

segment readable executable
include "%QUB_HOME%/lib/rt/elf64.asm"

public main
main:
    call_fn rt_write <"Hello, World!", 10>
    mov rax, 0
    ret
