# include <stdio.h> 


int main (){
	int n, dao=0, tong=0, c=0;
	printf("nhap chuoi so nguyen n: ");
	scanf("%d", &n);
	
	while (n!=0){
	   c=n%10;
	   dao=dao+c;
	   if(c<0)
	   	tong = tong-c; 
	   else  
	    tong=tong+c;
	   
	   dao=dao*10;
	   n=n/10 ; 
    }
    printf("%d\n", dao/10);
	printf("%d", tong);
	
return 0;	
} 
