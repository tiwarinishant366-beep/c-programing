//write a c program to count the digits of an whole number
	#include <stdio.h>
    long long n;
    int count = 0;
    printf("Enter a whole number: ")
    scanf("%lld", &n);
    if (n == 0) {
        count = 1;
    } else {
        while (n != 0) {
            n /= 10;     
            count++;     
        }
    }
    printf("Number of digits: %d\n", count);
    return 0;
}
}
