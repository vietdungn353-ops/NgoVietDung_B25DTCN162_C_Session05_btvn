#include<stdio.h>
int main(){
	char first, uppercase, lowercase ;
	printf("Hay nhap mot chu cai : ") ;
	scanf("%c", &first) ;
	if(first>=65 && first<=90){
		char lowercase = first+32 ;
		printf("%c", lowercase) ;
	}else if(first>=97 && first<=122){
	    uppercase = first-32 ;
		printf("%c", uppercase) ;
	}else{
		printf("Khong phai mot chu cai") ;
	}		
	return 0;
} 
		
	
