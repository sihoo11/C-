#include <bits/stdc++.h>

using namespace std;

int n;

typedef struct online
{
    int y;
    char n[100];
} oln;

oln arr[200];

bool cmp(oln x, oln y)
{
    return x.y < y.y;
}

int main()
{
    cin >> n;
    for(int i=0; i<n; i++) {
        cin >> arr[i].y >> arr[i].n;
    }
    sort(arr,arr+n,cmp);
    for(int i=0; i<n; i++) {
        cout << arr[i].y << ' ' << arr[i].n;
        cout << '\n';
    }
    return 0;
}
