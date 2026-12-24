#include <stdio.h>
#include <stdlib.h>

int gcd(int a, int b){
    int temp;
    while (b!=0){
        temp = a%b;
        a=b;
        b=temp;
    }
    return a;
}

int main(void){
    char input_a[16], input_b[16];
    fgets(input_a, 16, stdin);
    fgets(input_b, 16, stdin);

    int a, b, gcd_value, above, below;
    a = atoi(input_a);
    b = atoi(input_b);

    gcd_value = gcd(a,b);
    above = a/gcd_value;
    below = b/gcd_value;
    if (below == 1) {printf("= %d\n", above);}
    else {printf("= %d/%d\n", above, below);}
    return 0;
}
