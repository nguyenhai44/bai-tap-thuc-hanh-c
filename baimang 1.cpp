#include <stdio.h>
#include <math.h>
void xuatmang(int a[], int n);
void tong(int a[], int n);
int snt(int n);


int main(){
 int a[]={1,3,-4,5,6,7};
 xuatmang(a,6); 
 tong(a,6);
return 0;
}


void xuatmang(int a[], int n){

  for(int i=0; i<n;i++){
   printf("%d\t", a[i]);
  }
}

int snt(int n){
  int i;
  if(n>1){
    for(i=2;i<=sqrt(n);i++){
	   if(n%i==0) return 0;
    }
    return 1;
  }
  else return 0;
}

void tong(int a[], int n){
    int tinh=0,duong=0,am=0,nt=0,i;
    for(i=0; i<n;i++){
      tinh=tinh+a[i];
      if(a[i]>0) duong=duong+a[i];
      else if(a[i]<0) am=am+a[i];
      if(snt(a[i])) nt=nt+a[i];
    }
    printf("\ntong mang=%d",tinh);
    printf("\ntong mang am=%d",am);
    printf("\ntong mang duong=%d",duong);
    printf("\ntong so nguyen to=%d",nt);
}



