#include <stdio.h>
#include <stdlib.h>
#define SIZE 5

int sumArray(int arr[], int size){
    int sum = 0;
    for (int i=0; i<size; i++){
        sum += arr[i];
    }
    return sum;
}

int main(){
    int scores[SIZE] = {0};
    int sum = 0;
    char line[100];
    for (int i = 0; i<SIZE; i++){
        fgets(line, 100, stdin);
        scores[i] = atoi(line);
        sum += scores[i];
    }
    printf("sum = %d\n", sum);
    sum = sumArray(scores, SIZE);
    printf("sumArray = %d\n", sum);
}