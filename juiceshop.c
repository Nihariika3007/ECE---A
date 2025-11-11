#include<stdio.h>
int main(){
	int glasses;
	int price_of_glass_a,price_of_glass_o,price_of_glass_m;
	float earnings_1,earnings_2,earnings_3;
	float total;
	
	printf("----------------WELCOME TO C-JUICE--------------");
	printf("\nno.of Apple juice glasses:\n");
	scanf("%d",&glasses);
	printf("Price of apple juice glass:\n");
	scanf("%d",&price_of_glass_a);
	earnings_1 = glasses*price_of_glass_a;
	printf("%f",earnings_1);
	
	printf("\nno.of orange juice glasses:");
	scanf("%d",&glasses);
	printf("Price of orange juice glass:\n");
	scanf("%d",&price_of_glass_o);
	earnings_2 = glasses*price_of_glass_o;
	printf("%f",earnings_2);
	
	printf("\nno.of mango juice glasses:");
	scanf("%d",&glasses);
	printf("\nPrice of mango juice glass:");
	scanf("%d",&price_of_glass_m);
	earnings_3 = glasses*price_of_glass_m;
	printf("%f",earnings_3);
	
	total = earnings_1+earnings_2+earnings_3;
	printf("\nTOTAL BILL=%f",total);
	printf("\n-------------THANK YOUU---------------------");
	printf("\n--------------VISIT AGAIN-------------------");
return 0;
}

/*OUTPUT
----------------WELCOME TO C-JUICE--------------
no.of Apple juice glasses:
15
Price of apple juice glass:
30
450.000000
no.of orange juice glasses:2
Price of orange juice glass:
25
50.000000
no.of mango juice glasses:25

Price of mango juice glass:25
625.000000
TOTAL BILL=1125.000000
-------------THANK YOUU---------------------
--------------VISIT AGAIN-------------------*/
















