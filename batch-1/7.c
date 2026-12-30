#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>

bool isPrime(long long num, int *primes) {
    
}

int main(void) {
    int size = 1;
    int *primes = malloc(size * size(int));
    int foundPrimes = 0;
    long long i = 0;

    while (foundPrimes < 10001) {
        if (isPrime(i)) {
            primes[foundPrimes] = i;
            foundPrimes++;
        }
    }

    printf("%d\n", primes[foundPrimes - 1]);

    return 0;
}