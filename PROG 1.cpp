#include<stdio.h>

int main(){
    int arr[5], n;

    printf("Enter 5 integers: "); // input from user
    for (n = 0; n < 5; n++) {
        scanf("%d", &arr[n]);
    }

    int last = arr[4];

    for (n = 4; n > 0; n--) {  //checking
        arr[n] = arr[n - 1];
    }
    arr[0] = last;

    printf(" The Output: "); // output
    for (n = 0; n < 5; n++) {
        printf("%d ", arr[n]);
    }

    return 0;
}


