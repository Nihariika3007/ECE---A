#include<stdio.h>
int main(){
	int Basic_pay,HRA,DA,PF;
	float Gross_salary,Net_salary,IT;
	printf("\nBASIC PAY=");
	scanf("%d",&Basic_pay);
	HRA = 0.2*Basic_pay;
	DA=0.1*Basic_pay;
	printf("\nHRA=%d",HRA);
	printf("\nDA=%d",DA);
    printf("\nPF=");
	scanf("%d",&PF);
	printf("\nIT=");
	scanf("%f",&IT);
	Gross_salary=Basic_pay+HRA+DA;
	Net_salary= Gross_salary-(PF+IT);
	printf("\nGROSS SALARY:%f",Gross_salary);
	printf("\nNET SALARY :%f",Net_salary);
return 0;
}


/*OUTPUT
BASIC PAY=140000

HRA=28000
DA=14000
PF=13000

IT=12000

GROSS SALARY:182000.000000
NET SALARY :157000.000000*/





