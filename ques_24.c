//WAP to compare the contents of two files and check if they are the same.

#include <stdio.h>

int main() {
    FILE *f1, *f2;
    char file1[50], file2[50];
    int ch1, ch2;
    int same = 1;

    printf("Enter first file name: ");
    scanf("%s", file1);

    printf("Enter second file name: ");
    scanf("%s", file2);

    f1 = fopen(file1, "r");
    f2 = fopen(file2, "r");

    if (f1 == NULL || f2 == NULL) {
        printf("Error opening file.\n");
        return 1;
    }

    while (1) {
        ch1 = fgetc(f1);
        ch2 = fgetc(f2);

        if (ch1 != ch2) {
            same = 0;
            break;
        }
        if (ch1 == EOF && ch2 == EOF) {
            break;
        }
    }

    if (same == 1) {
        printf("Files are the same.\n");
    } else {
        printf("Files are different.\n");
    }

    fclose(f1);
    fclose(f2);

    return 0;
}
