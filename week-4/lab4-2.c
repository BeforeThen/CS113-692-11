#include <stdio.h>
#include <stdlib.h>

int is_prime(int num){
    if (num%2==0) return 0;
    if (num==1) return 0;
    if (num==2) return 1;
    for (int i=3; i<num; i=i+2){
        if (num%i==0) return 0;
    }
    return 1;
}

int main() {
  char input[6];
  fgets(input, 6, stdin);

  int i, n;

  n = atoi(input);

  for (i=0; i<=n; i++) {
      if (is_prime(i)) {
          printf("%d is a prime number.\n", i);
      }
  }
  return 0;
}