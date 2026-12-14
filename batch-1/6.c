#include <stdio.h>

int main(void) {
    int sumOfSquares = 0;
    int squareOfSum = 0;

    for (size_t i = 1; i < 101; i++) {
        sumOfSquares += i * i;
        squareOfSum += i;
    }

    squareOfSum = squareOfSum * squareOfSum;
    printf("%d\n", squareOfSum - sumOfSquares);

    return 0;
}