
/*
 *                  STATIC LIBRARY
 *
 * What is a Static Library?
 *
 * - A static library is a collection of compiled object files (.o)
 *   bundled together into a single archive file (.a).
 *
 * - It contains compiled machine code of functions that can be
 *   reused by other programs.
 *
 * - We can use functions from a static library without writing
 *   their implementations again in the main program.
 *
 * - During linking, the linker takes the required object code
 *   from the static library and includes it in the executable.
 *
 *
 * Steps to Create a Static Library:
 *
 * 1. Create source files:
 *      01_FUN1.c
 *      02_FUN2.c
 *
 * 2. Compile the source files into object files:
 *      gcc -c 01_FUN1.c 02_FUN2.c
 *
 *    This generates:
 *      01_FUN1.o
 *      02_FUN2.o
 *
 * 3. Create a static library using the ar command:
 *
 *      ar -rcs static_library.a 01_FUN1.o 02_FUN2.o
 *
 *    OR
 *
 *      ar rcs static_library.a 01_FUN1.o 02_FUN2.o
 *
 *    Both commands perform the same operation.
 *
 *    Meaning of options:
 *      r - Insert or replace object files in the archive.
 *      c - Create the archive if it does not exist.
 *      s - Create or update the symbol index.
 *
 * 4. Link the static library with the main program:
 *      gcc 03_MAIN.c static_library.a -o output
 *
 * 5. Execute the program:
 *      ./output
 *
 *
 * How to Check the Static Library:
 *
 * - List the object files inside the library:
 *      ar -t static_library.a
 *
 * - Display the symbols in the library:
 *      nm -A static_library.a
 *
 *
 * Important Points:
 *
 *      .c  - Source file
 *      .o  - Object file generated after compilation
 *      .a  - Static library containing object files
 *      output - Final executable generated after linking
 *
 *
 * Flow:
 *
 *      Source Files (.c)
 *             |
 *             | gcc -c
 *             v
 *      Object Files (.o)
 *             |
 *             | ar -rcs
 *             v
 *      Static Library (.a)
 *             |
 *             | gcc + Main Source File
 *             v
 *      Executable
 *
 *
 * NOTE:
 * - The required object code from the static library is included
 *   in the executable during linking.
 *
 * - Therefore, the executable generally does not need the original
 *   static library at runtime.
 */


#include<stdio.h>
void fun1();
void fun2();
void main()
{
	fun1();
	fun2();
}

