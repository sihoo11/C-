#include<iostream>

using namespace std;

double a, b;
char c;

int main()
{
    cout <<  "숫자와 기호를 입력하세요 : "; cin >> a >> c >> b;
    if(c=='+') cout << "답 :" << ' ' << a+b;
    if(c=='-') cout << "답 :" << ' ' << a-b;
    if(c=='/') cout << "답 :" << ' ' << a/b;
    if(c=='*') cout << "답 :" << ' ' << a*b;
    return 0;
}
