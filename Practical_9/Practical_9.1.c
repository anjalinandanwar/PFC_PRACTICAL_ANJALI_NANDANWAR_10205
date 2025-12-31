//NAME : ANJALI NANDANWAR
//ERP : 10205
//Reversing an Array
//Output:
//Enter number of elements: 6
//Enter array elements:
//1 2 3 4 5 6
//Reversed array:
//6 5 4 3 2 1 
#include <stdio.h>
int main(){
    int n,i,temp;
    int arr[100];
    printf("Enter number of elements: ");
    scanf("%d",&n);
    printf("Enter array elements:\n");
    for(i=0;i<n;i++)
        scanf("%d",&arr[i]);
    for(i=0;i<n/2;i++){
        temp=arr[i];
        arr[i]=arr[n-i-1];
        arr[n-i-1]=temp;
    }
    printf("Reversed array:\n");
    for(i=0;i<n;i++)
        printf("%d ",arr[i]);
    return 0;
}