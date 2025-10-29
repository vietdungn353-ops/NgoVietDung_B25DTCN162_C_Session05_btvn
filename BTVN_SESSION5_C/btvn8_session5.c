#include<stdio.h>
int main(){
	int water_block, price ;
	printf("Hay nhap so met khoi nuoc : ") ;
	scanf("%d",&water_block) ;
	
	if(water_block>=0 && water_block<=10){
		price = water_block*6000 ;
	}else if(water_block<=20){
		price = 10*6000+(water_block-10)*7000 ;
	}else if(water_block<=30){
		price = 10*6000+10*7000+(water_block-10-10)*8500.0 ;
	}else{
		price = 10*6000+10*7000+10*8500+(water_block-10-10-10)*10000 ;
	}
	printf("So tien phai tra la : %d", price) ;
	return 0;
}
