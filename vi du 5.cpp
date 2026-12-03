#include <stdio.h> 

int main(){

   float doanhthu, soluong, dongia, chiphivanchuyen;
   
   printf(" nhap so luong: ");
   scanf("%f", &soluong);
   
   printf("nhap don gia: ");
   scanf("%f", &dongia);
   
   printf(" nhap chi phi van chuyen:");
   scanf("%f", &chiphivanchuyen);
   
   doanhthu=(soluong*dongia)-chiphivanchuyen;
   printf("doanh thu la: %.2f", doanhthu); 
   
return 0;
}


