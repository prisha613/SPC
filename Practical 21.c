#include <stdio.h>

// 1. EXTERN: Global variable accessible across functions/files
int globalCount = 100; 

void demonstrateStorageClasses() {
    // 2. AUTO: Default for local variables. Created on entry, destroyed on exit.
    // 'auto' keyword is optional and rarely written explicitly.
    auto int autoVar = 1; 

    // 3. STATIC: Local scope, but retains its value across multiple function calls.
    static int staticVar = 1; 

    // 4. REGISTER: Requests the compiler to store the variable in a CPU register for fast access.
    register int regVar = 1; 

    printf("autoVar: %d | staticVar: %d | regVar: %d | globalCount (extern): %d\n", 
           autoVar, staticVar, regVar, globalCount);

    // Increment all variables
    autoVar++;
    staticVar++;
    regVar++;
    globalCount++;
}

int main() {
    // 'extern' tells the compiler that 'globalCount' is defined elsewhere (above main, or in another file)
    extern int globalCount; 
    
    printf("Initial globalCount: %d\n\n", globalCount);

    printf("--- Function Call 1 ---\n");
    demonstrateStorageClasses();

    printf("\n--- Function Call 2 ---\n");
    demonstrateStorageClasses();

    printf("\n--- Function Call 3 ---\n");
    demonstrateStorageClasses();

    // Note: Uncommenting the line below will cause a compiler error because you cannot 
    // take the memory address (&) of a 'register' variable in C.
    // register int x = 5; printf("%p", &x);

    return 0;
}


