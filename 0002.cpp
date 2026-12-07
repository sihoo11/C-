#include <iostream>

using namespace std;

int i,j,n,m,k,a[7],t;

int main()
{

    for(i=0; i<7; i++) {
        cin >> a[i];
    }
    for(i=0; i<7; i++) {
        for(j=0; j<7; j++) {
            if(a[i]>a[j]) {
                k=a[i];
                a[i]=a[j];
            a[j]=k;
            }
        }
    }
    for(i=6; i>=0; i--) {
        if(a[i]%2==1) {
            m=a[i];
            break;
        }
    }
    for(i=0; i<7; i++) {
        if(a[i]%2==0) {
            a[i]=0;
        }
    }
    for(i=0; i<7; i++) {
        t=t+a[i];
    }
    if(t==0) {
        t=-1;
    }

    cout << t << '\n' << m << '\n';
    return 0;
}
