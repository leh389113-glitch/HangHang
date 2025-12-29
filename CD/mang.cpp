#include <stdio.h>
#include <stdlib.h>

int main() {
    int arr[5];

    for (int i = 0; i < 5; i++)
    {
        scanf("%d", &arr[i]);
    }
    for (int i = 0; i < 5; i++)
    {
        printf("arr(%d): %d\n", i, arr[i]);
    }

    return 0;
}