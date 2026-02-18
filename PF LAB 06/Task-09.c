#include <stdio.h>

long long factorial(int n) {
    long long f = 1;
    for (int i = 1; i <= n; i++)
        f *= i;
    return f;
}

int main() {
    int n;
    printf("Enter n: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        long long c = factorial(2*i) /
                     (factorial(i+1) * factorial(i));
        printf("%lld ", c);
    }

    return 0;
}

