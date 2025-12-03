#include <stdio.h>

int digitalRoot(int n) {
    if (n < 10)
        return n;

    int sum = 0;
    while (n > 0) {
        sum += n % 10;   
        n /= 10;        
    }

    return digitalRoot(sum);
}

int main() {
    int number;
    printf("Enter a number: ");
    scanf("%d", &number);

    printf("Digital root of %d is: %d\n", number, digitalRoot(number));
    return 0;
}