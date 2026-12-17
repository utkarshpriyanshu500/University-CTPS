// C Program to calculate difference between two time periods

#include <stdio.h>

struct Time {
    int hr;
    int min;
    int sec;
};

int main() {
    struct Time t1, t2, diff;
    int s1, s2, total;

    printf("Enter first time (hr min sec): ");
    scanf("%d %d %d", &t1.hr, &t1.min, &t1.sec);

    printf("Enter second time (hr min sec): ");
    scanf("%d %d %d", &t2.hr, &t2.min, &t2.sec);

    s1 = t1.hr * 3600 + t1.min * 60 + t1.sec;
    s2 = t2.hr * 3600 + t2.min * 60 + t2.sec;

    total = s1 - s2;
    if (total < 0) {
        total = -total;
    }

    diff.hr = total / 3600;
    diff.min = (total % 3600) / 60;
    diff.sec = total % 60;

    printf("Difference: %d:%d:%d\n", diff.hr, diff.min, diff.sec);

    return 0;
}
