#include <stdio.h>
#include <stdbool.h>
#include <stddef.h>

int isDivisible(long long num) {
    for (int i = 20; i > 0; i--) {
        if (!(num % i == 0)) {
            return false;
        }
    }
    return true;
}

int squeeze(long long num) {
    bool keep = true;
    while (keep == true) {
        if (isDivisible(num)) {
            num /= 2;
        } 
        else {
            num *= 2;
            keep = false;
        }
    }
    return num;
}

int main(void) {
    long long nStart = 1;

    for (int i = 20; i > 0; i--) {
        printf("%d\n", nStart);
        if (isDivisible(nStart)) {
            break;
        }
        nStart = nStart * i;
    }

    printf("%d\n", squeeze(nStart));

    return 0;
}