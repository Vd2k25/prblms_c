#include <stdio.h>
int main()
{
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);
// checking the number is even or odd 
    if (num % 2 == 0)
    {
        printf("%d is Even\n", num);
        num = num + 1;       // if no is even we are increasing it by 1
        printf("After increasing by 1: %d", num);
    }
    else
    {
        printf("%d is Odd\n", num); // if no is odd we aree decreasing by 1 
        num = num - 1;
        printf("After decreasing by 1: %d", num);
    }
    return 0;
}
