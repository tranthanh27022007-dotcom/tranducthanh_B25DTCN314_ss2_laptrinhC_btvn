#include<stdio.h>
#include<math.h>

int main(){
	int number = 45678,result = 0,n1,n2,n3,n4,n5;
	
	n1 = number % 10;
	result = result * 0 + n1;
	n2 = (number / 10) % 10;
	result = result * 10 + n2;
	n3 = (number / 100) % 10;
	result = result * 10 + n3;
	n4 = (number / 1000) % 10;
	result = result * 10 + n4;
	n5 = (number / 10000) % 10;
	result = result * 10 + n5;
	printf("So dao nguoc la: %d", result);

	return 0;
}

