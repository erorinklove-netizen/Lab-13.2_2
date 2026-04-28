#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main() {
    printf("--- Lab 13.2 (Part 2): Compiler Environment Check ---\n\n");

    // 1. Перевірка на використання компілятора Microsoft Visual C++
#if defined(_MSC_VER)
    printf("[Status]: Compiled with Microsoft Visual C++ (Version: %d)\n", _MSC_VER);
#else
    printf("[Status]: Compiled with a different compiler (not MSVC).\n");
#endif

    // 2. Перевірка режиму збірки (Debug чи Release)
#if defined(_DEBUG)
    printf("[Status]: Mode: DEBUG (Diagnostics enabled)\n");
#else
    printf("[Status]: Mode: RELEASE (Optimized for performance)\n");
#endif

    // 3. Перевірка розширення файлу (C чи C++)
#if defined(__cplusplus)
    printf("[Status]: Environment: C++ source detected\n");
#else
    printf("[Status]: Environment: C source detected\n");
#endif

    // 4. Перевірка архітектури процесора
#if defined(_M_X64) || defined(__x86_64__)
    printf("[Status]: Target Architecture: 64-bit (x64)\n");
#elif defined(_M_IX86) || defined(__i386__)
    printf("[Status]: Target Architecture: 32-bit (x86)\n");
#endif

    printf("\n--- Check Complete ---\n");

    printf("Press any key to exit...");
    getchar();

    return 0;
}