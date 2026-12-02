#include <stdio.h>
#include <string.h>

int main(void) {
    char str[100];
    char *p;
    size_t length = 0;

    printf("Enter a string: ");
    if (fgets(str, sizeof(str), stdin) == NULL) {
        return 1;
    }

    str[strcspn(str, "\n")] = '\0';
    p = str;
    while (*p != '\0') {
        length++;
        p++;
    }

    printf("Length of the string: %d\n", length);

    return 0;
}
