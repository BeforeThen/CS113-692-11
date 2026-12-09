#include <stdio.h>
int a = 0 ;
void main()
{
    int b=0;
    long c = 1000;
    char d = 'a';
    char name[] = "hut"; //{'h', 'u', 't', '\0'}
    float e = 10.0;
    double f = 100.0;
    unsigned long long g = 10000000;
    //printf("%.2lf\n", f);
    /*
    %d int, decimal
    %f float
    %lf long float
    %u unsigned
    */

   int sec = 365 * 24 * 60 * 60;
   //int multi = sec * 100; //เกิด overflow
   //long long multi = sec * 100; //เกิด overflow เพราะ sec เป็น int เกิด overflow ไปแล้วจากการ * 100
   long long multi = (long long)sec * 100;

   float x = 1/2;
   float y = 1.0/2;
   printf("%f %f\n", x, y);
   printf("%d\n",sizeof(double));
}