#include <stdio.h>
#include <math.h>

int main(){
	
	float a = 2, b = 3, c = 4, A;

	A = (((pow(a, 2)) + (sqrt((pow(b, 2)) + (4 * a * c)))) / (2 * a)) - ((pow(b, 3)) / pow(c, 2)) + sqrt(abs(a - b));
	
	printf("Bieu thuc A bang: %f", A);

	return 0;
}


