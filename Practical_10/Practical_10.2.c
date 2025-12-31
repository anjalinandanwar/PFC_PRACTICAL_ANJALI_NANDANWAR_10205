//NAME : ANJALI NANDANWAR
//ERP : 10205
//Sum of diagnol elements of 2d array
//Output:
//Enter order of matrix (n x n): 2
//Enter elements of the matrix:
//1 2
//6 7
//Sum of diagonal elements = 8
#include <stdio.h>
int main(){
    int n, i, j;
    int arr[10][10];
    int sum = 0;
    printf("Enter order of matrix (n x n): ");
    scanf("%d", &n);
    printf("Enter elements of the matrix:\n");
    for(i=0;i<n;i++){
        for(j=0;j<n;j++)
            scanf("%d",&arr[i][j]);
    }
    for(i=0;i<n;i++){
        sum=sum+arr[i][i];
    }
    printf("Sum of diagonal elements = %d",sum);
    return 0;
}