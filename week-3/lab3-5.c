#include <stdio.h>
#include <stdlib.h>

int main(){
    char input_n[20], letter;
    int n, i;
    fgets(input_n, 20, stdin);
    n = atoi(input_n);
    if (n <= 0 || n>26) {
        printf("-\n");
    } else if (n == 1) {
        printf("a\n");
    } else {
        n = n + 96;
        letter = 'a';

        for (i=n ; i>97; i--){
            printf("%c",i);
            printf("-");
        }

        for (i=97; i<=n; i++){
            printf("%c",i);
            if (i!=n) printf("-");
        }
    }

    return 0;
}

