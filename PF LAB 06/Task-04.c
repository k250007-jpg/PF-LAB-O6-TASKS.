#include <stdio.h>

int main() {
    int num, count = 0;
    float sum = 0;

    while (1) {
        printf("Enter marks (-1 to stop): ");
        scanf("%d", &num);

        if (num == -1)
            break;

        sum += num;
        count++;
    }

    if (count > 0)
        printf("Average = %.2f\n", sum / count);
    else
        printf("No data entered.\n");

    return 0;
}

