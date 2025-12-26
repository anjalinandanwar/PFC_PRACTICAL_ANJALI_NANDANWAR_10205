//NAME : ANJALI NANDANWAR
//ERP : 10205
//Print numbers from a to b using loops
#include <stdio.h>
int main(){
    int a,b,i;
    printf("Enter a and b: ");
    scanf("%d %d",&a,&b);
    for(i=a;i<=b;i++){
        printf("%d ",i);
    }
    return 0;
}