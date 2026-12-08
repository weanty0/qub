format ELF64 executable 3
entry _start

segment readable executable
include "/home/theo/.local/share/qub/elf64.asm"

main:
    emit_data <in_buf rb 128>
    call_fn rt_write, str("What is your name? ")
    call_fn rt_read, 0, in_buf, 128
    call_fn rt_write, in_buf, rax
    mov rax, 0
    ret

segment readable writable
