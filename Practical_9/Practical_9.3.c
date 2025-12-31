//NAME : ANJALI NANDANWAR
//ERP : 10205
//Sum of all even elements of an array
//Output:
//Enter number of elements: 4
//Enter array elements:
//2 3 1 4
//Sum of even elements = 6
#include <stdio.h>
int main(){
    int n,i;
    int arr[100];
    int sum=0;
    printf("Enter number of elements: ");
    scanf("%d",&n);
    printf("Enter array elements:\n");
    for(i=0;i<n;i++)
        scanf("%d",&arr[i]);
    for(i=0;i<n;i++){
        if(arr[i]%2==0)
            sum=sum+arr[i];
    }
    printf("Sum of even elements = %d",sum);
    return 0;
}
