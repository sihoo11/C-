#include<iostream>

using namespace std;

int n, m;
int sum;

int main()
{
    for(int i=0; i<4; i++) {
        cin >> n >> m;
        if(sum<sum-n+m) sum = sum-n+m;
    }
    cout << sum << '\n';
    return 0;
}
