#include <stdio.h>


int main(){
	
	int n;
	printf("nhap n: ");
	scanf("%d", &n);
	
	printf("so chan: \t");
	for (int i=1; i<=n; i++){
		if (i%2==0){
		   printf("%d\t",i);
	    }
    }
    printf("\nso le:\t");
	for( int j=1;j<=n;j++){
		
		if(j%2!=0){
		   printf("%d\t",j) ;
		}	
	} 
return 0;  
} 
