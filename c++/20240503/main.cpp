#include <iostream>

using namespace std;

int a;

int main()
{
    cin >> a;
    for(int i=1; i<=9; i++) {
        cout << i << "*" << a << "=" << i*a << '\n';
    }
    return 0;
}
