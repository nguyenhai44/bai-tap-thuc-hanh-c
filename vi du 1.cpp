#include<stdio.h>

typedef struct thongtinsinhvien{
	
	char hoten[30], mssv[10], nganh[30], tenlop[30];
	 
}ttsv;


void nhap(ttsv*a){
	
	printf("nhap ho ten:");
	scanf("%s", a->hoten);
	
	printf("nhap ma so sinh vien cua ban");
	scanf("%s", a->mssv);
	
	printf("nhap ten nganh cua ban:");
	scanf("%s", a->nganh);
	
	printf("nhap ten lop cua ban:");
	scanf("%s", a->tenlop); 
	
}

void xuat(ttsv a){
	
	printf(" thong tin cua ban la: %s\t %s\t %s\t %s\t ", a.hoten, a.mssv, a.nganh, a.tenlop ); 
	
} 

int main(){
   
   ttsv a;
   
   nhap(&a);
   xuat(a); 


return 0;  
} 
