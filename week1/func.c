#include <stdio.h>

void meow(int n);

int main(void){
	int n;
	do{
		printf("enter n: ");
		scanf("%d", &n);
	}
	while(n<0);

	meow(n);
}

void meow(int n){
	for(int i=0; i<n; i++){
		printf("meow \n");
	}
}
