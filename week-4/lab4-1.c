#include <stdio.h>
#include <stdlib.h>
//--------------------

int main(){
    char x_input[10];
    int x;
    fgets(x_input, 10, stdin);
    x = atoi(x_input);

    printf("Binary number of %d is %d%d%d%d.", x, x>>3 & 1, x>>2 & 1, x>>1 & 1, x&1);
    return 0;
}