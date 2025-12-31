//NAME : ANJALI NANDANWAR
//ERP : 10205
//Max and min element in 2D array
//Output:
//Enter number of rows and columns: 2 2
//Enter elements of the 2D array:
//1 2
//2 4
//Maximum element = 4
//Minimum element = 1
#include <stdio.h>
int main(){
    int r,c,i,j;
    int arr[10][10];
    int max,min;
    printf("Enter number of rows and columns: ");
    scanf("%d %d",&r,&c);
    printf("Enter elements of the 2D array:\n");
    for(i=0;i<r;i++){
        for(j=0;j<c;j++)
            scanf("%d", &arr[i][j]);
    }
    max=min=arr[0][0];  
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            if(arr[i][j]>max)
                max=arr[i][j];
            if(arr[i][j]<min)
                min=arr[i][j];
        }
    }
    printf("Maximum element = %d\n", max);
    printf("Minimum element = %d\n", min);
    return 0;
}

