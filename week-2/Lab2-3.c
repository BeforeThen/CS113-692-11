#include <stdio.h>
#include <stdlib.h>
#define scanf "You should not use scanf in this exercise"

int main()
{
    char salary_str[20];
    fgets(salary_str, 20, stdin);
    double salary, tax;
    salary = atof(salary_str);

    if (salary>=0 && salary<=300000.01){
        tax = salary * 5 / 100;
    } else if (salary > 300000.01){
        tax = 300000 * 5 / 100 + (salary - 300000) * 10 / 100;
    } else{
        tax = -1;
    }

    if (tax==-1){
        printf("Error: Salary must be greater or equal to 0\n");
    } else{
        printf("%.2f\n", tax);
    }

    return 0;
}