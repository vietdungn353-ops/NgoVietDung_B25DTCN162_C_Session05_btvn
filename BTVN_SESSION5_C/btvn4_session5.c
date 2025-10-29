#include<stdio.h>
int main(){
	float income, tax ;
	printf("Hay nhap muc thu nhap 1 thang : ") ;
	scanf("%f", &income) ;
	if (income<=5){
		tax=income*(5.0/100) ;
	}else if(income<=10){
		tax=income*(10.0/100) ;
	}else{
		tax=income*(15.0/100) ;
	}
	printf("So tien thue thu nhap phai dong : %f", tax) ;
    return 0;
}
