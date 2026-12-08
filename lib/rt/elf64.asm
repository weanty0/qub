; Runtime for elf64 target programs compiled from the qub language

; helper macros

; used for variables
macro emit_data [ln] {
    postpone \{
        ln
    \}
}

; function call. since our compiler is single pass, our compiler writes rt_print("Hello, World!") as call_fn rt_write, "Hello, World!"
macro call_fn func, [arg] {
    common
        arg_idx = 0
    forward
        if ~ arg eq
            define arg_handled 0
            match =str(bytes), arg \{
                local str_lbl, len_lbl
                postpone \\{
                    str_lbl db bytes
                    len_lbl = $ - str_lbl
                \\}
                load_abi_arg arg_idx, str_lbl
                arg_idx = arg_idx + 1
                load_abi_arg arg_idx, len_lbl
                arg_idx = arg_idx + 1
                define arg_handled 1
            \}
            match =0, arg_handled \{
                load_abi_arg arg_idx, arg
                arg_idx = arg_idx + 1
            \}
        end if
    common
        call func
}


; register - index map
macro load_abi_arg idx, val {
    if idx = 0
        mov rdi, val
    else if idx = 1
        mov rsi, val
    else if idx = 2
        mov rdx, val
    else if idx = 3
        mov rcx, val
    else if idx = 4
        mov r8, val
    else if idx = 5
        mov r9, val
    end if
}

; _start
_start:
    xor ebp, ebp
    mov rdi, [rsp]
    lea rsi, [rsp + 8]
    and rsp, -16
    call main
    mov rdi, rax
    jmp _exit


; _exit(60)
_exit:
    mov rax, 60
    syscall

; OPTIONAL RT FUNCTIONS
; -> if a program does not use luna, it can use x86_64 syscalls. These are just normal functions, but in the code they are called with an `rt_` prefix.

; read(0)
if used rt_read
rt_read:
    mov rax, 0
    syscall
    ret
end if

; write(1)
if used rt_write
rt_write:
    mov rdx, rsi
    mov rsi, rdi
    mov rax, 1
    mov rdi, 1
    syscall
    ret
end if
