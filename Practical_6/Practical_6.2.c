//NAME : ANJALI NANDANWAR
//ERP : 10205
//Sum of even numbers using continue
#include <stdio.h>
int main() {
    int n, sum = 0;
    scanf("%d", &n);
    for(int i=1;i<=n;i++) {
        if(i%2!=0)
            continue;
        sum += i;
    }
    printf("Sum = %d", sum);
    return 0;
}

