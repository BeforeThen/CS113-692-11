#include <stdio.h>
#include <stdlib.h>
#define scanf "You should not use scanf in this exercise"

int main(){
    char stamp_str[20];
    char money_str[20];
    fgets(stamp_str, 20, stdin);
    fgets(money_str, 20, stdin);

    int stamp;
    float money;
    int discount;
    int left;
    stamp = atoi(stamp_str);
    money = atof(money_str);
    
    if (stamp >= 9){
        discount = 40;
        left = 9;
    } else if (stamp >= 6){
        discount = 30;
        left = 6;
    } else if (stamp >= 3){
        discount = 20;
        left = 3;
    } else if (stamp == 2){
        discount = 15;
        left = 2;
    } else if (stamp == 1){
        discount = 10;
        left = 1;
    } else {
        discount = 0;
        left = 0;
    }

    printf("You get %d percents discount.\n", discount);
    printf("Total amount due is %.2f Baht.\n", money*(100-discount)/100);
    printf("And you have %d stickers left.\n", stamp - left);
    
    return 0;
}