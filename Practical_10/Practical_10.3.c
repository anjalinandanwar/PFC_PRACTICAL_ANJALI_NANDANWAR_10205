//NAME : ANJALI NANDANWAR
//ERP : 10205
//Row wise sum of 2d array
//Output:
//Enter number of rows and columns: 2 2
//Enter elements of the 2D array:
//1 2 
//4 5
//Sum of row 1 = 3
//Sum of row 2 = 9
#include <stdio.h>
int main(){
    int r,c,i,j;
    int arr[10][10];
    int sum;
    printf("Enter number of rows and columns: ");
    scanf("%d %d",&r,&c);
    printf("Enter elements of the 2D array:\n");
    for(i=0;i<r;i++){
        for(j=0;j<c;j++)
            scanf("%d",&arr[i][j]);
    }
    for(i=0;i<r;i++){
        sum=0;
        for(j=0;j<c;j++){
            sum+=arr[i][j];
        }
        printf("Sum of row %d = %d\n",i+1,sum);
    }
    return 0;
}