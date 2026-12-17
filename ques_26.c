//  WAP to find the square of a given number using a macro. 

#include <stdio.h>

#define SQUARE(x) ((x) * (x))

int main() {
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    printf("Square of %d = %d\n", num, SQUARE(num));

    return 0;
}
