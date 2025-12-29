#include <stdio.h>
#include <math.h>

int main() {
    char Na[50][50];
    int Msv[50];
    float Dcc[50], Dkt[50], Dt[50], Dtk[50], min;
    int n, i, j, dem=0;
    int indexmin = 0;
    printf("So sv:");
    scanf("%d", &n);
    for (i=0; i<n; i++) {
        printf("Nhap ten nguoi thu %d:", i+1);
        scanf("%s", &Na[i]);
        printf("Nhap msv nguoi %d:", i+1);
        scanf("%d", &Msv[i]);
        printf("Nhap diem cc nguoi %d:", i+1);
        scanf("%f", &Dcc[i]);
        printf("Nhap diem ktra nguoi %d:", i+1);
        scanf("%f", &Dkt[i]);
        printf("Nhap diem thi nguoi %d:", i+1);
        scanf("%f", &Dt[i]);
        Dtk[i]= 0.1*Dcc[i]+0.4*Dkt[i]+0.5*Dt[i];
        printf("Diem tong ket sv %d la %3.2f \n", i+1, Dtk[i]);
        min= Dtk[0];
        if(Dtk[i]>=8.5)
        dem++;

    }
    for(i=0; i<n; i++) {
        if(Dtk[i]<min) {
        min=Dtk[i];
        indexmin = i;
        }
    }
    printf("Nguoi co diem tong ket thap nhat la: %s\n", Na[indexmin]);
    printf("So sv dat loai xuat sac la: %d\n", dem);

    for(i=0; i<n-1; i++) {
        for(j=i+1; j<n; j++) {
            if(Dtk[i]<Dtk[j]) {
            float hi = Dtk[i];
            Dtk[i] = Dtk[j];
            Dtk[j] = hi;
            }
        }
    }
    printf("Sap xep diem tong ket giam dan: ");
    for(i=0; i<n; i++) {
        printf(" %3.2f", Dtk[i]);
    }
    return 0;

}