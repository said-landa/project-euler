#include <stdio.h>
#include <stdbool.h>
#include <stddef.h>

int divisors[] = {2, 3, 5, 7, 11, 13, 17, 19};
size_t len = sizeof(divisors) / sizeof(divisors[0]);

bool isDivisible(long long num, int i) {
    for (int i = 20; i > 10; i--) {
        if (!(num % i == 0)) {
            return false;
        }
    }
    return true;
}

long long squeeze(long long num, int i) {

  

    while (num % i == 0) {
        num /= i;
    }


    num *= i;

   return num;
}

int main(void) {
    int i = 0;
    long long nStart = 1;

    for (int i = 20; i > 0; i--) {
        nStart = nStart * i;
    }

    printf("%lld\n", squeeze(nStart, i));

    return 0;
}