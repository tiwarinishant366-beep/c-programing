#include <stdio.h>
int main() {
    int num = 1234, reversed_num = 0;
    while (num > 0) {
        int digit = num % 10;
        reversed_num = reversed_num * 10 + digit;
        num = num / 10;
    }
    printf("%d\n", reversed_num);  
    return 0;
}

