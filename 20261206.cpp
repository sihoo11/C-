#include <stdio.h>

void ex1(){
    int num = 10;
    float pi = 3.14;
    char alpha = 'K';

    printf("%d \n", num);
    printf("%f \n", pi);
    printf("%c \n", alpha);
    return;
}

void ex2(){
    int a = 0;
    int b = 0;
    scanf("%d %d", &a, &b);

    printf("a : %d\n", a);
    printf("b : %d\n", b);
}

void ex3(){
    int num = 2147483647;
    printf("num : %d\n", num);
    num += 1;
    printf("num : %d\n", num);

    long big_num = 2147483648;
    printf("big_num : %lld", big_num);
}

int main(){
    ex1();
    ex2();
    ex3();
    return 0;
}
