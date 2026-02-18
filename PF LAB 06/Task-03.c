#include <stdio.h>

int main() {
    int present = 0, absent = 0, x;

    for (int i = 1; i <= 30; i++) {
        printf("Student %d (1=present, 0=absent): ", i);
        scanf("%d", &x);

        if (x == 1)
            present++;
        else
            absent++;
    }

    printf("Present: %d\n", present);
    printf("Absent: %d\n", absent);

    return 0;
}

