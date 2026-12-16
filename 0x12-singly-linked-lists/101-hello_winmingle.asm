section .data

message db "Hello, WINMINGLE", 10, 0

global main
extern printf

section .text

main:
    push rbp
    mov rbp, rsp
    mov rdi, message
    xor eax, eax
    call printf
    mov eax, 0
    pop rbp
    ret

section .note.GNU-stack noalloc noexec nowrite progbits
