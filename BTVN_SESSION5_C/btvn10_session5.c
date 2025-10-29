#include<stdio.h>
int main(){
	int so_dien, loai_ho_tieu_dung ;
	float don_gia, tien_dien, phu_phi, don_gia_co_ban ;
	
	printf("Hay nhap so kWh dien tieu thu trong thang : ") ;
	scanf("%d", &so_dien) ;
	printf("Hay nhap loai ho tieu dung : ") ;
	scanf("%d", &loai_ho_tieu_dung) ;
	
	if(so_dien<=50){
		don_gia = 1500.0 ;
		don_gia_co_ban = so_dien*don_gia ;
	}else if(so_dien<=100){
		don_gia = 2000.0 ;
		don_gia_co_ban = 50*1500.0 + (so_dien - 50)*don_gia ; 
	}else if(so_dien<=200){
		don_gia = 2500.0 ;
		don_gia_co_ban = 50*1500.0 + 50*2000.0 + (so_dien - 100)*don_gia ;
	}else{
		don_gia = 3000.0 ;
		don_gia_co_ban = 50*1500.0 + 50*2000.0 + 100*2500.0 + (so_dien - 200)*don_gia ; ;
	}
	if(loai_ho_tieu_dung==1){
		phu_phi = 5.0/100 ;
	}else if(loai_ho_tieu_dung==2){
		phu_phi = 10.0/100 ;
	}else{
		phu_phi = 8.0/100 ;
	}
	
	tien_dien = don_gia_co_ban*(1+phu_phi) ; 
	
	printf("So tien phai tra la %.2f dong", tien_dien) ;
	 
	return 0;
}
