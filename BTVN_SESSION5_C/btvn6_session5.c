#include<stdio.h>
int main(){
	float a, b, result ;
	char op ;
	printf("Hay nhap vao so a : ") ;
	scanf("%f", &a) ;
	printf("Hay nhap vao so b : ") ;
	scanf("%f", &b) ;
	printf("Hay nhap toan tu : ") ;
	scanf(" %c", &op) ;
	switch(op) {
		case '+':
			result = a+b ;
			printf("Ket qua la %f", result) ;
			break ;
		case '-':
			result = a-b ;
			printf("Ket qua la %f", result) ;
			break ;
		case '*':
			result = a*b ;
			printf("Ket qua la %f", result) ;
			break ;
		case '/':
			result = a/b ;
			printf("Ket qua la %f", result) ;
			break ;
		default :
		    printf("Loi") ;
		    break ;
	}
	return 0;
}
