#include <stdio.h>
#include <ctype.h>

int main() {
    char ab;
    scanf("%c", &ab);

    if (isalpha(ab)) {
        printf("a");
    } else if (isdigit(ab)) {
        printf("d");
    } else {
        printf("c");
    }

    return 0;
}