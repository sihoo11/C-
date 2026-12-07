#include <iostream>

using namespace std;

typedef struct performance
{
    int sc;
    int mc;
}p;

int main()
{
    p p1 = {0, 0};
    cout << "긱벤치 결과 정보 알려주는 프로그램";
    cout << ' ';
    cout << "1.0v" << '\n';
    cout << "*****************************************" << '\n';
    cout << "싱글코어, 멀티코어 점수를 차례로 입력하세요." << '\n';
    cout << "*****************************************" << '\n';
    cin >> p1.sc >> p1.mc;
    cout << "*****************************************" << '\n';
    cout << "싱글코어 : " << p1.sc << '\n';
    cout << "멀티코어 : " << p1.mc << '\n';
    if(p1.sc<=1800 && p1.mc<=4800 && 1300<=p1.sc && 4200<=p1.mc) {
        cout << "성능 : 표준" << '\n';
    }
    else if(1800<p1.sc || 4800<p1.mc) {
        cout << "성능 : 고성능" << '\n';
    }
    else {
        cout << "성능 : 저성능" << '\n';
    }
    return 0;
}
