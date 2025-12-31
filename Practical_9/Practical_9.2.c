//NAME : ANJALI NANDANWAR
//ERP : 10205
//Max and min element of an array
//Output:
//Enter number of elements: 6
//Enter array elements:
//1 6 7 8 4 6
//Maximum element = 8
//Minimum element = 1
#include <stdio.h>
int main(){
    int n,i;
    int arr[100];
    int max,min;
    printf("Enter number of elements: ");
    scanf("%d",&n);
    printf("Enter array elements:\n");
    for(i=0;i<n;i++)
        scanf("%d",&arr[i]);
    max=min=arr[0];
    for(i=1;i<n;i++){
        if(arr[i]>max)
            max=arr[i];
        if(arr[i]<min)
            min=arr[i];
    }
    printf("Maximum element = %d\n",max);
    printf("Minimum element = %d\n",min);
    return 0;
}
