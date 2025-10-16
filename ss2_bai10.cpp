#include <stdio.h>
#include <math.h>

int main(){

	float a = 1, b = 2, c = 3, A;
	A = ((sqrt(pow(a, 2) + pow(b, 2))) / (c + 1)) + ((a*b) / c) - sqrt(abs(a - b) + pow(c, 2));

	printf("Bieu thuc A bang: %f", A);

	return 0;
}

