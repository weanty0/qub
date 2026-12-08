format ELF64 executable 3
entry _start

segment readable executable
include "/home/theo/.local/share/qub/elf64.asm"

main:
    call_fn rt_write, <"Hello, World!", 10>
    mov rax, 0
    ret

segment readable writable
