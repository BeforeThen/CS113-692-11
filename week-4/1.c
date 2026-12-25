#include <stdio.h>

int main()
{
    int scores[5] = {10, 20, 40, 90, 65};
    printf("scores[2] = %d\n", scores[2]);
    scores[2] = 100;
    printf("scores[2] = %d\n", scores[2]);

    int a[5] = {1, 2, 3, 4, 5};
    int b[5] = {1, 2}; //index ที่ไม่มีค่าจะถูกกำหนดค่าเป็น 0
    int c[5] = {0}; // ทุก index เป็น 0
    int d[] = {1,2,3}; // compiler จะกำหนดขนาดให้เองตามจำนวน index ที่เราเขียน
    int e[5];
    //printf("%d %d\n", b[4], e[4]);

    printf("scores[400] = %d\n", scores[400]);
    //scores[400] = 100;
    //printf("scores[400] = %d\n", scores[400]);

    for (int i = 0; i < sizeof(scores); i++){
        printf("scores[i] = %d\n", scores[i]); //print ออกมา 20 ค่า เพราะ int มีขนาด 4 bytes และ scores มีขนาด 5 arrays แล้ว 4*5=20
    }
}