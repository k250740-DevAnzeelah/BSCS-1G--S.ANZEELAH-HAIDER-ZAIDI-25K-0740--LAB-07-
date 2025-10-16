#include<stdio.h>

int main(){
int marks[10],pass[10],fail[10];
int i,n,passcount=0,failcount=0;
float psum=0,fsum=0;
printf("Enter marks (-1 to stop):\n");
for(i=0;i<10;i++){
	scanf("%d",&n);
	
	if(n==-1) break;
	if(n<5){
		n=fail[failcount++];
		fsum+=n;
	} 
	else{
		n=pass[passcount++];
		psum+=n;
	}
}

if(passcount>0)
printf("Average of pass marks:%.2f\n",psum/passcount);
if(failcount>0)
printf("Average of fail marks:%.2f\n",fsum/failcount);
return 0;
}

