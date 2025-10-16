#include <stdio.h>

int main() {
	int arr[10],n,max,min;
	printf("Enter 10 numbers: "); // input from user
	    for(n = 0; n < 10; n++) {
        scanf("%d", &arr[n]);
    }
        max=min=arr[0];
        for(n=1;n<10;n++){
        	if(arr[n]>max)
        	max= arr[n];
        	if(arr[n]<min){
        	min=arr[n];
			}
	}
	printf("The difference is: %d",max-min);
		return 0;
	
}
