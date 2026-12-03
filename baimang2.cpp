#include <stdio.h>
#include <math.h>
int snt(int n);


int main(){
	int a[100];
	int i,n;
	printf("nhap n:");
	scanf("%d",&n);
	for(i=0; i<n;i++){
	 	scanf("%d",&a[i]);
	}
	for(i=0;i<n;i++){
		printf("%d\t",a[i]);
	} 
	
	printf("\ncac gia tri le la: ");
	for(i=0;i<n;i++){
		
		if(a[i]%2!=0) printf("\t%d",a[i]);
	}
	
	printf("\ncac so chia het cho 2 la:");
	for(i=0; i<n;i++){
		if(a[i]%2==0) printf("\t%d",a[i]);
	}
	
	
	printf("\ncac vi tri co so khong:");
    int h=0;
	for(i=0; i<n;i++){
		if(a[i]==0){
		 printf("\t%d",i);
		 h++;
	    }
	}
	if(h==0) printf("khong co");
	
	printf("\ncac so nguyen to:");
	for(i=0; i<n;i++){
		if(snt(a[i])) printf("\t%d",a[i]);
	}
	
return 0;	
}
int snt(int n){
	int i;
	for(i=2;i<=sqrt(n);i++){
		if(n%i==0) return 0;
	}
	return n>1;
}