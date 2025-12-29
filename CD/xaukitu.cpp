#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    char S[100];

    gets(S);

    puts(S);
    
    for (int i = 0; i < strlen(S); i++) {
        printf("%c\n", S[i]);
    }
    return 0;
}