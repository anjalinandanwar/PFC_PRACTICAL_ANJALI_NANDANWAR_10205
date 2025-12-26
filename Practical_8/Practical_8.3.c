//NAME : ANJALI NANDANWAR
//ERP : 10205
//Write a function to prints a right angle triangle of stars of height n.
#include <stdio.h>
void triangle(int n) {
    for(int i=1;i<=n;i++) {
        for(int j=1;j<=i;j++)
            printf("*");
        printf("\n");
    }
}
int main() {
    int n;
    scanf("%d", &n);
    triangle(n);
    return 0;
}
