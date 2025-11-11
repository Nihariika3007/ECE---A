#include <stdio.h>
void main() {
	printf("\n-----------------------------------------------------");
	printf("\nD-MART  SUPERMARKET");
	printf("\nGreat noida,UP-201301");
	printf("\n---------------------------------------------------------");
	printf("\n     TAX INVOICE\nBILL_NO:560000000 \tBILL_DT:23/05/2023");
	printf("\n------------------------------------------------------------");
	printf("\nITEMS\t\tQty\tweight\tprice");
	printf("\n--------------------------------------------------------------");

    char name1[10],name2[10],name3[10],name4[10],name5[10],name6[10],name7[10],name8[10],name9[10],name10[10];
	int qty1,qty2,qty3,qty4,qty5,qty6,qty7,qty8,qty9,qty10;
    double price1,price2,price3,price4,price5,price6,price7,price8,price9,price10;
    double total1,total2,total3,total4,total5,total6,total7,total8,total9,total10;
  
    printf("\n1: ");
	scanf("%6s %6d %6lf", name1, &qty1, &price1);
    printf("\n2: "); 
	scanf("%6s %6d %6lf", name2, &qty2, &price2);
    printf("\n3: "); 
	scanf("%6s %6d %6lf", name3, &qty3, &price3);
    printf("\n4: "); 
	scanf("%6s %6d %6lf", name4, &qty4, &price4);
    printf("\n5: "); 
	scanf("%6s %6d %6lf", name5, &qty5, &price5);
    printf("\n6: "); 
	scanf("%6s %6d %6lf", name6, &qty6, &price6);
    printf("\n7: "); 
	scanf("%6s %6d %6lf", name7, &qty7, &price7);
    printf("\n8: "); 
	scanf("%6s %6d %6lf", name8, &qty8, &price8);
    printf("\n9: "); 
	scanf("%6s %6d %6lf", name9, &qty9, &price9);
    printf("\n10: "); 
	scanf("%6s %6d %6lf",name10,&qty10,&price10);

    total1 = qty1 * price1;
    total2 = qty2 * price2;
    total3 = qty3 * price3;
    total4 = qty4 * price4;
    total5 = qty5 * price5;
    total6 = qty6 * price6;
    total7 = qty7 * price7;
    total8 = qty8 * price8;
    total9 = qty9 * price9;
    total10 = qty10 * price10;
    
    double grand = total1 + total2 + total3 + total4 + total5 + total6 + total7 + total8 + total9 + total10;
  
    printf("\n================ D-MART BILL ================\n");
    printf("S.No  Item                 Qty   Price    Total\n");
    printf("----- -------------------- ----- -------- -----------\n");
    printf("\n%d %s %d %f %f", 1, name1, qty1, price1, total1);
    printf("\n%d %s %d %f %f", 2, name2, qty2, price2, total2);
    printf("\n%d %s %d %f %f", 3, name3, qty3, price3, total3);
    printf("\n%d %s %d %f %f", 4, name4, qty4, price4, total4);
    printf("\n%d %s %d %f %f", 5, name5, qty5, price5, total5);
    printf("\n%d %s %d %f %f", 6, name6, qty6, price6, total6);
    printf("\n%d %s %d %f %f", 7, name7, qty7, price7, total7);
    printf("\n%d %s %d %f %f", 8, name8, qty8, price8, total8);
    printf("\n%d %s %d %f %f", 9, name9, qty9, price9, total9);
    printf("\n%d %s %d %f %f", 10, name10, qty10, price10, total10);

    printf("----- -------------------- ----- -------- -----------\n");
    printf("GRAND TOTAL:%f\n", grand);
    printf("==============================================\n");
}


