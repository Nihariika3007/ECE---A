//is prime using functions and conditional statements
#include<stdio.h>
int isprime(int num);
   int main(){
	int num;
	printf("\nEnter number:");
	scanf("%d",&num);
	int result = isprime(num);
	if(result==1){
		printf("\nIS PRIME");
	}else{
		printf("\nNOT A PRIME");
	}
return 0;
}
int isprime(int num){
 	    int i,count=0;
	    for(i = 2;i<num; i++){
		    if(num%i==0){
		       count++;
	}       }
	        
            if(count==0)
            return 1;
           else{
           return 0;
		   }
}
	
