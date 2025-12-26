//NAME : ANJALI NANDANWAR
//ERP : 10205
//ATM Pin authentication
#include <stdio.h>
int main() {
    int pin, correctPin = 1234;
    printf("Enter PIN: ");
    scanf("%d", &pin);
    if(pin == correctPin)
        printf("Access Granted");
    else
        printf("Access Denied");

    return 0;
}
