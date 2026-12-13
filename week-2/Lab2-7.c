#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main(){
    int size, pepperoni, cheese, mushroom;
    double price, area, diameter, extracost;
    printf("Welcome to My Pizza Shop!!\n~~~~~~~~~~~~~~~~~~~~~~~~~~\n");
    printf("Enter pizza size (1=s, 2=m, or 3=l): ");
    size = getchar();
    printf("\nExtra pepperoni? (1=yes, 0=no): ");
    pepperoni = getchar();
    printf("\nExtra cheese? (1=yes, 0=no): ");
    cheese = getchar();
    printf("\nExtra mushroom? (1=yes, 0=no): ");
    mushroom = getchar();
    printf("\n~~~~~~~~~~~~~~~~~~~~~~~~~~\n");

    if (size == 49) {
        diameter = 10;
    } else if (size == 50){
        diameter = 16;
    } else if (size == 51){
        diameter = 20;
    }

    extracost = 0;
    if (pepperoni == 49) {extracost = extracost + 0.5;}
    if (cheese == 49) {extracost = extracost + 0.25;}
    if (mushroom == 49) {extracost = extracost + 0.3;}

    area = M_PI * diameter * diameter / 4;
    price = 1.5 * (5 + (2 * area) + (extracost * area));

    printf("Your order costs %.2f baht.\nThank you.", price);
    
    
    return 0;
}
