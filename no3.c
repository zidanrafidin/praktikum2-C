#include <stdio.h>

int main(){

    int a,b,c,d;
    a=12;
    b=2;
    c=3;
    d=4;

    printf("hasil a %% b = %d\n", a%b);
    printf("hasil a - c = %d\n", a-c);
    printf("hasil a + b = %d\n", a+b);
    printf("hasil a/d = %d\n", a/d);
    printf("hasil a / d * d + a %% d = %d\n", a/d*d + a%d);
    printf("hasil a mod d / d * a - c = %d\n",a%d/d*a - c);

    return 0;
}