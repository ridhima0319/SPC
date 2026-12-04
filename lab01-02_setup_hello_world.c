/* Lab 1-2: Install GCC/Code::Blocks, compile and run "Hello, World!"
   Program structure: preprocessor -> main() -> statements -> return
   Compilation flow: source (.c) -> preprocessing -> compilation -> assembly -> linking -> executable
   Commands:  gcc lab01-02_setup_hello_world.c -o hello
              ./hello            (Windows: hello.exe)
   Step-by-step flow:  gcc -E file.c (preprocess) | gcc -S file.c (assembly) | gcc -c file.c (object) */
#include <stdio.h>      /* preprocessor directive: includes standard I/O header */

int main(void)          /* execution starts here */
{
    printf("Hello, World!\n");
    return 0;           /* 0 = successful termination */
}
