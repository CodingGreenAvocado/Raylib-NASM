![logo](images/logo.png)

# Raylib-NASM
## About

Raylib-NASM is a simple way of connecting Raylib to your 64-bit NASM project. This currently only works for windows but will have Arch Linux support soon! This project's creation was aided by AI.

## Installation

All you need to do is create a folder with all of the files inside. After that you can modify the main.asm file to change the code. Nothing else needed! See below to know how to run the program. 

## Example
```asm
bits 64
%include "raylib_nasm.inc"

global main

section .data
    title: db "NASMRaylib", 0
    hello_world: db "Welcome to NASMRaylib!", 0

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

    lea rcx, [rel hello_world]
    mov edx, 200
    mov r8, 225
    mov r9, 20
    mov dword [rsp + 32], 0xFFC8C8C8
    call DrawText

    call EndDrawing
    jmp .loop

.quit:
    call CloseWindow

    xor eax, eax
    add rsp, 48
    pop rbp
    ret
```
## Running

Running NASM projects can sometimes be a hassle, with this all you need is three lines in the terminal of your project:

Windows:
```
.\run.bat
```
or
```
nasm -f win64 main.asm -o main.obj
gcc main.obj .\libraylib.a -lopengl32 -lgdi32 -lwinmm -o main.exe                           
.\main.exe
```
** This does require GCC and the NASM compiler **

## Credit

This is heavily inspired by [ASMRay](https://github.com/gAndy50/ASMRay). It is meant to be a product of ASMRay but in NASM (64-bit specifically), not FASM. Both of these projects are an extension of [Raylib](https://github.com/raysan5/raylib). I would love examples if you would like to add them!

## Documentation

There is no current Raylib-NASM specific documentation but the [Raylib example page](https://www.raylib.com/examples.html), and [cheatsheet](https://www.raylib.com/examples.html) can be used all the same.

## License

[MIT](LICENSE)
