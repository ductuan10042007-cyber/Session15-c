#include<stdio.h>
#include<stdlib.h>

int sum(int arr[], int size){
	int sum = 0;
	int i;
	for (i = 0; i < size; i++){
		sum = sum + arr[i];
	}
	return sum;
}
int main(void){
	int arr[5] = {1, 2, 3, 4, 5};
	int size = 5;
	int result = sum(arr, size);
	printf("%d\n", result);
	return 0;
}
