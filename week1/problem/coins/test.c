#include <stdio.h>

int main(void){
	int a = 12345;
	int digit=0;
	int temp=a;

	while(temp>0){
		digit++;
		temp/=10;
	}

	int arr[digit];

	for(int i=digit-1; i>=0; i--){
		arr[i]=a%10;
		a/=10;
	}
	for (int j=0; j<digit; j++){
		printf("%d ", arr[j]);
	}
}
