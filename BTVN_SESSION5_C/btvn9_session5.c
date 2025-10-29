#include<stdio.h>
int main(){
	float salary, salary_coefficient, basic_salary, reward ;
	int number_of_working_days, position, position_salary ;
// Yeu cau nhap va nhap thong tin
	printf("Hay nhap he so luong :  ") ;
	scanf("%f", &salary_coefficient) ;
	
	printf("Hay nhap so ngay cong :  ") ;
	scanf("%d", &number_of_working_days) ;
	
	printf("Hay nhap he so chuc vu :  ") ;
	scanf("%d", &position) ;

//Cach tinh luong
    basic_salary = number_of_working_days*160000.0*salary_coefficient + position_salary ;
	salary = basic_salary + position_salary + reward ;
	
// Cac truong hop nhan luong chuc vu
    if(position==1){
    	position_salary = 500000.0 ;
    }else if(position==2){
    	position_salary = 1000000.0 ;
    }else{
    	position_salary = 2000000.0 ;
    	}
    	if(number_of_working_days>26){
    		reward = (number_of_working_days-26)*200000.0 ;
    	}else{
    		reward = 0.0 ;
	}
	printf("Tien luong nhan duoc la %f", salary) ;
	return 0;
}
