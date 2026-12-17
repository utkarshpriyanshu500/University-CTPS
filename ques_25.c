// WAP to check whether a given word exists in a file and count occurrences. 

#include <stdio.h>
#include <string.h>

int main() {
    FILE *fp;
    char filename[50], word[50], temp[50];
    int count = 0;

    printf("Enter file name: ");
    scanf("%s", filename);

    printf("Enter word to search: ");
    scanf("%s", word);

    fp = fopen(filename, "r");

    if (fp == NULL) {
        printf("Error opening file.\n");
        return 1;
    }

    while (fscanf(fp, "%s", temp) != EOF) {
        if (strcmp(temp, word) == 0) {
            count++;
        }
    }

    if (count > 0) {
        printf("Word found! Occurrences: %d\n", count);
    } else {
        printf("Word not found.\n");
    }

    fclose(fp);
    return 0;
}
