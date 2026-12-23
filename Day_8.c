// leetcode : 258
#include <stdio.h>
int addDigits(int num) {
    if (num == 0) return 0;
    return 1 + (num - 1) % 9;
}
int main(void) {
    printf("%d\n", addDigits(38)); // 2
    printf("%d\n", addDigits(0));  // 0
    return 0;
}
