#include <stdio.h>
#include <stdlib.h>

int main(){
    char count_str[5];
    fgets(count_str, 5, stdin);
    int count = atoi(count_str);
    for (; count>=0; count--){printf("%d\n", count);}
    return 0;
}