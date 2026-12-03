# include<stdio.h>
# include <math.h> 

int snt(int n);
int main (){
	
	int n;
	printf("nhap so n: ");
	scanf("%d", &n);
	if ( snt(n))
	  printf(" la so nguyen to");
	else
	  printf(" khong phai so nguyen to") ;  
return 0;	
} 
int snt(int n) {
	for(int i=2;i<=sqrt(n);i++){
		if(n%i==0){
			return 0; 
		} 	
	}
	return 1; 
} 
