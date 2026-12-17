//WAP to implement strlen(), strcat(), strcpy(), strcmp() using functions & pointers.

#include <stdio.h>

int my_strlen(char *s) {
    int count = 0;
    while (*s != '\0') {
        count++;
        s++;
    }
    return count;
}

void my_strcpy(char *dest, char *src) {
    while (*src != '\0') {
        *dest = *src;
        dest++;
        src++;
    }
    *dest = '\0';
}

void my_strcat(char *s1, char *s2) {
    while (*s1 != '\0') {
        s1++;
    }
    while (*s2 != '\0') {
        *s1 = *s2;
        s1++;
        s2++;
    }
    *s1 = '\0';
}

int my_strcmp(char *s1, char *s2) {
    while (*s1 != '\0' && *s2 != '\0') {
        if (*s1 != *s2) {
            return *s1 - *s2;
        }
        s1++;
        s2++;
    }
    return *s1 - *s2;
}

int main() {
    char a[100] = "Hello";
    char b[50] = "World";
    char c[100];

    printf("Length = %d\n", my_strlen(a));

    my_strcpy(c, a);
    printf("Copied = %s\n", c);

    my_strcat(a, b);
    printf("Joined = %s\n", a);

    if (my_strcmp(a, b) == 0)
        printf("Equal\n");
    else
        printf("Not Equal\n");

    return 0;
}
