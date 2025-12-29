#include <bits/stdc++.h> 

using namespace std;

int main() {
    int n,i, j;
    cout << "So cac so:";
    cin>>n;

    int a[n];
    cout << "So";
    for (int i=0; i<n; i++) {
        cin >> a[i];
    }

    for (int i=0; i<n-1; i++ ) {
        for (j=i+1; j<n; j++) {
            if(a[i]<a[j]) {
                int h = a[i];
                a[i] = a[j];
                a[j] = h;
            }
        }
    }

    cout << "\nSap xep: \n";
    for ( i=0; i<n; i++) {
        cout << a[i] << " ";
    }

    return 0;

}