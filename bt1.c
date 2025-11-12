#include<stdio.h>
#include<stdlib.h>

int calculateDifference( int number1 ,int number2){
	int result = abs(number1 - number2);
	return result;
}
int main(void) {
	int number1 = 10;
	int number2 = 20;
	int result = calculateDifference(50 , 20);
	printf("result = %d\n", result);
	int result1 = calculateDifference(10 , 30);
	printf("result = %d\n", result1);
	return 0;
	
}
