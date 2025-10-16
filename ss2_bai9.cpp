#include <stdio.h>
#include <math.h>

int main(){
	float a = 1, b = 2, c = 3, B;
	B = pow(a, 3) + pow(b, 2) + 2*c + sqrt(a+ b - c);
	printf("Bieu thuc cua B bang: %.2f", B);
	
	
	return 0;
}
