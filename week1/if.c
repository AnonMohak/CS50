#include <stdio.h>

int main(void){
	int a = 10;
	if (a<10){
		printf("a is smaller, a = %d", a);
	}
	else if (a>10) {
		printf("a is greater, a = %d", a);
	}
	else {
		printf("a is equal, a = %d", a);
	}
}

