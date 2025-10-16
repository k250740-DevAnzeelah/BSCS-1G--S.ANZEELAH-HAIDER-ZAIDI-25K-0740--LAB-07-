#include<stdio.h>

int main(){
	   int arr[10], n, num, count = 0;

    printf("Enter 10 numbers: "); // input from user
    for(n = 0; n < 10; n++) {
        scanf("%d", &arr[n]);
    }

    printf("Enter number to search or sort: ");  // sorting number
    scanf("%d", &num);

    for(n = 0; n < 10; n++) { // checking and updating 
        if(arr[n] == num) {
            count++;
        }
    }

    if(count == 0) // results
        printf("Number not found\n");
    else
        printf("Number %d occurred %d times\n", num, count);

    return 0;
}
