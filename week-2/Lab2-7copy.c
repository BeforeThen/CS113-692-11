#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main(){
    char size_str[3], pepperoni_str[3], cheese_str[3], mushroom_str[3];
    double price, area, diameter, extracost;
    int size, pepperoni, cheese, mushroom;
    printf("Welcome to My Pizza Shop!!\n~~~~~~~~~~~~~~~~~~~~~~~~~~\n");

    printf("Enter pizza size (1=s, 2=m, or 3=l): ");
    fgets(size_str, 3, stdin);
    size = atoi(size_str);
    printf("%d", size);

    printf("\nExtra pepperoni? (1=yes, 0=no): ");
    fgets(pepperoni_str, 3, stdin);
    pepperoni = atoi(pepperoni_str);
    printf("%d", pepperoni);

    printf("\nExtra cheese? (1=yes, 0=no): ");
    fgets(cheese_str, 3 ,stdin);
    cheese = atoi(cheese_str);
    printf("%d", cheese);

    printf("\nExtra mushroom? (1=yes, 0=no): ");
    fgets(mushroom_str, 3, stdin);
    mushroom = atoi(mushroom_str);
    printf("%d", mushroom);

    printf("~~~~~~~~~~~~~~~~~~~~~~~~~~\n");

    if (size == 1) {
        diameter = 10;
    } else if (size == 2){
        diameter = 16;
    } else if (size == 3){
        diameter = 20;
    }

    extracost = 0;
    if (pepperoni == 1) {extracost = extracost + 0.5;}
    if (cheese == 1) {extracost = extracost + 0.25;}
    if (mushroom == 1) {extracost = extracost + 0.3;}

    area = M_PI * diameter * diameter / 4;
    price = 1.5 * (5 + (2 * area) + (extracost * area));

    printf("Your order costs %.2f baht.\nThank you.\n", price);
    
    
    return 0;
}

/*
Welcome to My Pizza Shop!!
~~~~~~~~~~~~~~~~~~~~~~~~~~
Enter pizza size (1=s, 2=m, or 3=l): Extra pepperoni? (1=yes, 0=no): Extra cheese? (1=yes, 0=no): Extra mushroom? (1=yes, 0=no): ~~~~~~~~~~~~~~~~~~~~~~~~~~
Your order costs 272.57 baht.
Thank you.

*/

/*
Welcome to My Pizza Shop!!
~~~~~~~~~~~~~~~~~~~~~~~~~~
Enter pizza size (1=s, 2=m, or 3=l): Extra pepperoni? (1=yes, 0=no): Extra cheese? (1=yes, 0=no): Extra mushroom? (1=yes, 0=no): 
~~~~~~~~~~~~~~~~~~~~~~~~~~
Your order costs 272.57 baht.
Thank you.
*/