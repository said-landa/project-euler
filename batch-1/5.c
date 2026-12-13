//Smallest multiple

//2520 is the smallest number that can be divided by each of the numbers from 1 to 10 without any remainder.
//Find the smallest positive number that can be evenly divided by the numbers from 1 to 20.

#include <stdio.h>
#include <stdbool.h>

bool isDivisible(long long num) {
    for (int i = 2; i < 20; i++) {
        if (!(num % i == 0)) {
            return false;
        }
    }
    return true;
}

long long squeeze(long long num) {
    while (isDivisible(num)) {
        num /= 2;
    }

   return num * 2;
}

int main(void) {
    long long prod = 1;
    int list[] = {20,19,18,17,14,16,11,13}; //You want to include all numbers somehow. You will notice every number
    //from 1 to 20 is included, and if not in directly in 'list', they are included as a composite number of numbers that evenly divide numbers in list.
    //for example, 12 is not included in 'list', but 2, 4, 3 and 6 are included in 20 and 18, respectively; and 12 is just 2 * 6 or 3 * 4.
    size_t len = sizeof(list) / sizeof(list[0]);


    for (int i = 0; i < len; i++) {
        prod = prod * list[i];
    }

    printf("%lld\n", squeeze(prod));

    return 0;
}