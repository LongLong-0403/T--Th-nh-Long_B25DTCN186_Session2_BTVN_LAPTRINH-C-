#include <stdio.h> 
#include <math.h>
int main() {
	int a=10 , b=19 , c=12 ; 
	float S = (sqrt(pow(a,2)+pow(b,2)))/c+1 +(a*b)/c - sqrt(fabs(a-b)+pow(c,2)) ;
	printf("S =  %f",S);
	
	return 0 ; 
}
	
