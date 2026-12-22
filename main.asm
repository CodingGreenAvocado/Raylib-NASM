bits 64
%include "raylib_nasm.inc"

global main

section .data
    title: db "NASMRaylib", 0
    title: db "Welcome to NASMRaylib!", 0

section .text
main:
    push rbp
    mov rbp, rsp
    sub rsp, 48                

    mov ecx, 800
    mov edx, 450
    lea r8, [rel title]
    call InitWindow

    mov ecx, 60
    call SetTargetFPS

.loop:
    call WindowShouldClose
    test al, al
    jnz .quit

    call BeginDrawing
    mov ecx, 0xFFF5F5F5
    call ClearBackground

    mov ecx, [rel hello_world]
    mov edx, 400
    mov r8, 225
    mov r9, 20
    mov dword [rsp + 32], 0xFF000000
    call DrawText

    call EndDrawing
    jmp .loop

.quit:
    call CloseWindow

    xor eax, eax
    add rsp, 48
    pop rbp
    ret