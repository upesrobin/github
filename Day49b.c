
#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    int i, last = 0;

    fgets(str, sizeof(str), stdin);

    // Find the beginning of the surname
    for (i = 0; str[i] != '\0'; i++) {
        if (str[i] == ' ') {
            last = i + 1;
        }
    }

    // Print initials of all words except surname
    for (i = 0; i < last - 1; i++) {
        if (i == 0 || str[i - 1] == ' ') {
            printf("%c.", str[i]);
        }
    }

    // Print full surname
    printf(" %s", str + last);

    return 0;
}
