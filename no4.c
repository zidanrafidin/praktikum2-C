//Buatlah program untuk menghitung Diskriman dari sebuah persamaan kuadrat dengan
//nilai a, b dan c yang diinputkan

#include <stdio.h>

int main(){

    int a,b,c, diskriminan;
    printf("Masukkan nilai a: ");
    scanf("%d", &a);
    printf("Masukkan nilai b: ");
    scanf("%d", &b);
    printf("Masukkan nilai c: ");
    scanf("%d", &c);

    diskriminan = b*b - 4*a*c;

    printf("Diskriminan dari persamaan kuadrat adalah: %d\n", diskriminan);

    return 0;
}