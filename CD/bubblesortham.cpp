#include <stdio.h>

void swap(int *a, int *b) {
    int tmp;
    tmp = *a;
    *a = *b;
    *b = tmp;
}

void sort(int a[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (a[j] > a[j + 1]) {
                swap(&a[j], &a[j+1]);
            } 
        }
    }
}

void in(int b[], int n) {
    for (int i=0; i < n; i++){
        printf("%d ", b[i]);
    }
}

int main(){
    int n;
    scanf("%d",&n);
    int a[n];
    
    for (int i=0; i < n; i++){
        scanf("%d",&a[i]);
    }   
    
    sort(a, n);

    in(a, n);
    
    return 0;
}