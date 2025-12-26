//NAME : ANJALI NANDANWAR
//ERP : 10205
//Write Function sumOfDigits that take n as input and return sum of its digits, Eg n = 4123  output = 10
#include <stdio.h>
int sumOfDigits(int n) {
    int sum=0;
    while(n>0) {
        sum+=n%10;
        n/=10;
    }
    return sum;
}
int main() {
    int n;
    scanf("%d", &n);
    printf("Sum = %d", sumOfDigits(n));
    return 0;
}
