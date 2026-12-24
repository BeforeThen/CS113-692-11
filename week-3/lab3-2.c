#include <stdio.h>
#include <stdlib.h>

long long gcd(long long a, long long b){
    long long temp;
    if (a==0) {return 0;}
    else if (b==0) {return 0;}
    while (1){
        if (b==0) {return a;}
        temp = a%b;
        a = b;
        b = temp;
    }
}

int main(){
    char m_input[12], n_input[12];
    long long m, n, a, b, result;
    fgets(m_input, 12, stdin);
    fgets(n_input, 12, stdin);
    m = atoll(m_input);
    n = atoll(n_input);

    if (m<=n) {a=n; b=m;}
    else {a=m; b=n;}

    result = gcd(a, b);

    printf("GCD: %lld\n", result);
    printf("LCM: %lld\n", m*n/result);

    return 0;
}