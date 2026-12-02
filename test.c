#include <stdio.h>

void great(int count) {
    if (count == 0) { // Base Case
        return;
    }
    printf("%d\n", count);
    great(count - 1); // Recursive Case
}

int main() {
    great(5); // Initial Call with a limit
    return 0;
}