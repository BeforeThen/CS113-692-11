#include <stdio.h>
int main()
{
    printf("first letter: ");
    char a = getchar();

    getchar();
    printf("second letter: ");
    char b = getchar();

    printf("a = %c, b = %c\n", a, b);
}