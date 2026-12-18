#include <stdio.h>

int a = 100; //ควรหลีกเลี่ยงการประการตัวแปร global

int add(int a, int b){
    int result = a+b;
    return result;
}

void printLine(int a); //ต้องมีการเรียนใช้ function ก่อน main

// recursive function
int factorial(int a){ 
    if (a == 1) return 1;
    return a*factorial(a-1);
}

int main(){
    int a =3;
    int x = add(a,4);
    printf("a=%d x=%d\n", a, x);
    printLine(3);
    printf("%d\n", factorial(5));
}

void printLine(int a){
    for (int i = 0; i<a; i++) {
        printf("-\n");
    }
}