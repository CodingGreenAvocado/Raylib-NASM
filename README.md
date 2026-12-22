# Raylib-NASM
## About

Raylib-NASM is a simple way of connecting Raylib to your NASM project.

## Installation

All you need to do is create a folder with all of the files inside. After that you can modify the main.asm file.

## Example
```
TBD
```
## Running

Running NASM projects can sometimes be a hastle, with this all you need is three lines in the terminal:

Windows:
```
nasm -f win64 win.asm -o win.obj
gcc win.obj .\libraylib.a -lopengl32 -lgdi32 -lwinmm -o win.exe                           
.\win.exe
```
Arch:
```
TBD
```
#### This does require GCC and the NASM compiler
