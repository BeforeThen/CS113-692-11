#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(){
    char line[100];
    fgets(line, 100, stdin);
    int len = strlen(line);

    printf("!%s!\n", line);
    if (len>0 && line[len-1] == '\n'){
        line[len - 1] = '\0';
    }
    for (int i =0; line[i]!='\0'; i++){
        printf("%c", line[i]);
    }
    printf("\n");


    int table[2][3] = {
        {1, 2, 3},
        {4, 5, 6}
    };
    printf("%d\n", table[1][1]);

    //int a = ... // 7(decimal), 07(เลขฐาน 8), 0b0111(binary), ox07(เลขฐาน 16)
    //int a = 7; printf("%d\n", a<<2); //28 เพราะ 7(decimal)=0111(binary) แล้ว shift left 2 ครั้ง กลายเป็น 011100(binary)=28(decimal)
    // << คือ shift left และ >> คือ shift right
}

