#include <stdio.h>

int main() { 
   
    printf("My first c program\n"); 
    
    int a = 23, b = 9; 
    printf("Logical operations:\n"); 
    
    // Printing variables using the %d format specifier
    printf("a = %d\n", a); 
    printf("b = %d\n", b); 
    printf("a && b = %d\n", a && b); 
    printf("a || b = %d\n", a || b); 
    printf("~a = %d\n", ~a);
    printf("a^b = %d \n",a^b);
    
    return 0;
}
