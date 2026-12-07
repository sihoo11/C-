#include <iostream>

using namespace std;

int a[30][30];
int b[30][30];
int cnt;
int x, y, z, k;
int n, m;

int main()
{
    cin >> n >> m;
    cin >> x >> y >> z;
    for(int i=1; i<=n; i++) {
        for(int j=1; j<=m; j++) {
            cin >> a[i][j];
            b[i][j] = 0;
        }
    }
    cin >> k;
    while(k--) {
        for(int i=1; i<n; i++) {
            for(int j=1; j<m; j++) {
                b[i][j] = a[i-1][j-1] + a[i-1][j] + a[i-1][j+1] + a[i][j-1] + a[i][j+1] + a[i+1][j-1] + a[i+1][j] + a[i+1][j+1];
                if(a[i][j]==0) {
                    b[i][j] = b[i][j] == x ? 1 : 0;
                }
                else {
                    b[i][j] = (y<=b[i][j] && b[i][j]<z) ? 1 : 0;
                }
            }
        }
        for(int i=1; i<=n; i++) {
            for(int j=1; j<=m; j++) {
                a[i][j] = b[i][j];
            }
        }
    }
    for(int i=1; i<=n; i++) {
        for(int j=1; j<=m; j++) {
            cout << b[i][j] << ' ';
        }
        cout << '\n';
    }
    return 0;
}
