#include <stdio.h>
#include <stdio.h>

int main(){
    int letter;
    letter = getchar();

    if (letter >= 65 && letter <=90) {
        printf("upper case");
    } else if (letter >= 97 && letter <= 122) {
        printf("lower case");
    } else if (letter >= 48 && letter <= 57) {
        printf("digit");
    } else {
        printf("others");
    }

    return 0;
}

