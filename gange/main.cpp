#include <iostream>

using namespace std;

int mymin(int a, int b)
{
    if(a<b) return a;
    else return b;
}

int main()
{
    int a, b;
    scanf("%d %d", &a, &b);
    printf("%d", mymax(a, b));
    return 0;
}
