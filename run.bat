nasm -f win64 main.asm -o main.obj
gcc main.obj .\libraylib.a -lopengl32 -lgdi32 -lwinmm -o main.exe                           
.\main.exe