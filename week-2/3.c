#include <stdio.h>
int main()
{
    // 0, 0.0, "\0" เป็น False ทั้งหมด
    // int a = 0;
    // printf("%d\n", a==0);

    // if (a>0){
    //     printf("a is more than 0\n");
    // } else if (a<0){
    //     printf("a is less than 0\n");
    // } else {
    //     printf("a is 0\n");
    // }

    int i = 0;
    while (i<10){
        printf("%d\n", i);
        i++;
    }

    printf("\n");

    for (int j = 0; j < 10; j++){
        printf("%d\n", j);
    }

    char line[20];
    while (1)/*infinit loop*/{
        fgets(line, 20, stdin);
        int b = atoi(line);
        if (b == 0){
            break;
        }
    }

}