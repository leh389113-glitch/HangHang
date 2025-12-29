#include <stdio.h>
#include <string.h>
int main (){
    int n;
    scanf("%d", &n);
    getchar();//de bam dau cach no khong nhay
    char chuoi [n];
    //scanf("%s", chuoi);
    gets(chuoi);//lay ca dau cach
    printf("%s",chuoi);
}