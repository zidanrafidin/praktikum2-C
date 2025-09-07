//Buatlah program untuk menghitung Diskriman dari sebuah persamaan kuadrat dengan
//nilai a, b dan c yang diinputkan

#include <stdio.h>

int main(){

    float a,b,c, diskriminan;
    printf("Masukkan nilai a: ");
    scanf("%f", &a);
    printf("Masukkan nilai b: ");
    scanf("%f", &b);
    printf("Masukkan nilai c: ");
    scanf("%f", &c);

    diskriminan = b*b - 4*a*c;

    printf("Diskriminan dari persamaan kuadrat adalah: %f\n", diskriminan);
    return 0;
}