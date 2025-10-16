#include <stdio.h> 
#include <math.h>
int main() {
	int a=10 , b=19 , c=12 ; 
	float A = pow(a,3) + pow(b,2) + 2*c + sqrt(a+b-c) ; 
	printf("A = a³ + b² + 2c + v(a + b - c) = %f",A);
	return 0 ; 
}
	

