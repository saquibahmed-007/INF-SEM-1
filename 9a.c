#include <stdio.h>
#include <string.h>

int main(void) {
    char str1[100], str2[100];
    char *s1, *s2;

    printf("enter first string: ");
    if (fgets(str1, sizeof(str1), stdin) == NULL) {
        return 1;
    }

    printf("enter second string: ");
    if (fgets(str2, sizeof(str2), stdin) == NULL) {
        return 1;
    }

    str1[strcspn(str1, "\n")] = '\0';
    str2[strcspn(str2, "\n")] = '\0';

    s1 = str1;
    while (*s1 != '\0') {
        s1++;
    }

    s2 = str2;
    while (*s2 != '\0' && (size_t)(s1 - str1) < sizeof(str1) - 1) {
        *s1 = *s2;
        s1++;
        s2++;
    }
    *s1 = '\0';

    printf("Concatenated string: %s\n", str1);

    return 0;
}
