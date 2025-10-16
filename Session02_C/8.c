#include <stdio.h> 
int main () { 
	int number = 12345 ; 
	int a1 , a2 , a3 ,a4 , a5 , result ; 
	a1 =number % 10 ; 
	a2 =(number/10)%10 ; 
	a3 =(number / 100)%10; 
	a4 =(number/1000)%10; 
	a5=(number/10000)%10 ; 
	result = a1*10000+a2*1000+a3*100+a4*10+a5 ;
	printf("result =%d",result); 
	return 0 ; 

}
