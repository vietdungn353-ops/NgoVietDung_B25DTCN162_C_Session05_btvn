#include<stdio.h>
int main(){
	float average ;
	printf("Hay nhap diem trung binh : ") ;
	scanf("%f", &average) ;
	if( average<0 || average>10){
		printf("Loi") ;
	}else if(average>=8){
		printf("Hoc luc gioi") ;
	}else if(average>=6.5 && average<8){
		printf("Hoc luc kha") ;
	}else if(average>=5 && average<6.5){
		printf("Hoc luc trung binh") ;
	}else{
		printf("Hoc luc yeu") ;
	}
    return 0;
}
