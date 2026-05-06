#include <stdio.h>

// Global variable (Global Scope / File Scope)
int x = 100;

void demoFunction() {
    // Local variable (Function Scope)
    int a = 10;

    printf("Inside demoFunction:\n");
    printf("Global x = %d\n", x);   // Access global
    printf("Local a = %d\n", a);

    // Block scope inside function
    if (1) {
        int b = 20;  // Block variable
        printf("Block b = %d\n", b);
    }

    // printf("%d", b); ❌ ERROR (b not accessible here)
}

int main() {
    // Local variable in main
    int a = 5;

    printf("Inside main:\n");
    printf("Global x = %d\n", x);
    printf("Local a = %d\n", a);

    // Shadowing example
    int x = 50;  // This shadows global x

    printf("Shadowed local x = %d\n", x);

    // Block scope in main
    {
        int y = 30;
        printf("Block y = %d\n", y);
    }

    // printf("%d", y); ❌ ERROR (y not accessible)

    demoFunction();

    return 0;
}