#include<stdio.h>
int main(){
	int age ; 
	float price ;
	printf("Hay nhap tuoi cua ban : ") ;
	scanf("%d", &age) ;
	if(age<0 || age>100){
		printf("Loi\n") ;
	}else if(age>=0 && age<6){
		price = 20000*(0.0/100) ;
	}else if(age<=18){
		price = 20000*(50.0/100) ;
	}else if(age<=60){
		price = 20000*(100.0/100) ;
	}else{
		price = 20000*(70.0/100) ;
	}
	printf("Tien ve cua ban la : %.0f VND\n", price) ;
	return 0;
}
