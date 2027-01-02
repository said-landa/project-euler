#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>

bool isPrime(long long num, int *primes, size_t size) {
    
}

int main(void) {
    size_t size = 2;
    int *primes = malloc(size * size(int));
    primes[0] = 2;
    int foundPrimes = 1;
    long long i = 3;

    while (foundPrimes < 10001) {
        if (foundPrimes => size) {
            size *= 2;
            int *temp = realloc(size * size(int));
            if (!(temp)) {
                free(primes)
                return 1;
            }
            primes = temp;
        }

        if (isPrime(i, primes, size)) {
            primes[foundPrimes] = i;
            foundPrimes++;
        }
    }

    printf("%d\n", primes[foundPrimes - 1]);

    return 0;
}