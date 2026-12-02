/*
 * Static Linking vs Dynamic Linking
 *
 * Static Linking:
 * - In static linking, the required library code is copied into the
 *   executable during the linking stage.
 * - The executable size is generally larger.
 * - The program does not need the corresponding shared library at runtime.
 * - If the library is updated, we need to rebuild the executable to
 *   include the updated library code.
 *
 * Dynamic Linking:
 * - In dynamic linking, the library code is not copied into the executable.
 * - Instead, the executable contains references to shared libraries.
 * - The required shared libraries are loaded at runtime by the
 *   dynamic linker/loader.
 * - The executable size is generally smaller.
 * - Multiple programs can share the same library code in memory.
 * - A compatible shared library must be available at runtime.
 *
 * Commands:
 *
 * Static Linking:
 * gcc -static hello.c -o hello_static
 *
 * Dynamic Linking:
 * gcc hello.c -o hello_dynamic
 *
 * To check executable sizes:
 * ls -lh hello_static hello_dynamic
 *
 * To check shared library dependencies:
 * ldd hello_dynamic
 * ldd hello_static
 *
 * Difference:
 * - Static linking: Required library code is included in the executable.
 * - Dynamic linking: Required shared libraries are loaded at runtime.
 *
 * Both executables produce the same output, but the way library code
 * is connected to the executable is different.
 */


#include <stdio.h>

int main()
{
    printf("Hello World\n");
    return 0;
}
