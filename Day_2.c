#include <stdio.h>
int main() {
    int a = 25, b = 15;
    printf("Arithmetic Operations (a = %d, b = %d):\n\n", a, b);
    
    // 1. Addition
    printf("Addition (a + b)        = %d\n", a + b);
    
    // 2. Subtraction
    printf("Subtraction (a - b)     = %d\n", a - b);
    
    // 3. Multiplication
    printf("Multiplication (a * b)  = %d\n", a * b);
    
    // 4. Division (Using float to get the exact decimal answer)
    printf("Division (a / b)        = %.2f\n", (float)a / b);
    
    // 5. Modulo (Returns the remainder of the division)
    printf("Modulo/Remainder (a %% b) = %d\n", a % b);
  
    return 0;
}
