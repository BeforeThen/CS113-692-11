#include <stdio.h>
#include <stdlib.h>

int main(){
    char input_x[10], input_y[10];
    int x, y, i;
    fgets(input_x, 10, stdin);
    fgets(input_y, 10, stdin);
    x = atoi(input_x);
    y = atoi(input_y);

    for (i = 0; i<x; i++){
        printf("*");
    }
    printf("\n");

    int m = 1;
    for (m; m<y; m++){
        //printf("m = %d\n", m);
        for (int n=0; n<m; n++){
            printf(" ");
            //printf("m=%d,n=%d ", m, n);
            if (m+1!=y && n+1==m) {
                printf("*");
                for (i=0; i<x-2; i++) {
                    printf(" ");
                }
                printf("*");
            }
        }
        if (m+1!=y) printf("\n");
    }

    for (i = 0; i<x; i++){
        printf("*");
    }
    printf("\n");

    return 0;
}