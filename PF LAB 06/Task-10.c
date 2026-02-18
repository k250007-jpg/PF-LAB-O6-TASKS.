#include <stdio.h>

int main() {
    int n, even = 0, odd = 0, d;
    printf("Enter number: ");
    scanf("%d", &n);

    while (n > 0) {
        d = n % 10;
        if (d % 2 == 0)
            even++;
        else
            odd++;
        n /= 10;
    }

    printf("Even digits: %d\n", even);
    printf("Odd digits: %d\n", odd);

    return 0;
}

