#include <stdio.h>

void sol_11382(){
    long a = 0;
    long b = 0;
    long c = 0;
    scanf("%ld %ld %ld", &a, &b, &c);
    long res = a + b + c;
    printf("%ld", res);
}

void sol_1000(){
    int a;
    int b;
    scanf("%d %d", &a, &b);
    printf("%d", a+b);
}

void sol_1001(){
    int a;
    int b;
    scanf("%d %d", &a, &b);
    printf("%d", a-b);
}

void sol_10998(){
    int a;
    int b;
    scanf("%d %d", &a, &b);
    printf("%d", a*b);
}

void sol_1008(){
    double a;
    double b;
    scanf("%lf %lf", &a, &b);
    printf("%.13lf", a/b);
}

int main(){
    sol_1008();
    return 0;
}
