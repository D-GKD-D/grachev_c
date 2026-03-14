#include <stdio.h>

int main() {
    int a = 5, b = 2;
    
    printf("a / b = %d\n", a / b);
    
    printf("a / b = %.1f\n", (float)a / b);
    printf("a / b = %.1f\n", a / (float)b);
    printf("a / b = %.1f\n", (float)(a) / b);
    
    return 0;
}