#include <stdio.h>

int main(void){
	long long a = 0, b=1, sum;
	int n;

	printf("no of terms: ");
	scanf("%d", &n);
        
	if (n<=0){printf("fuck off"); return 0;}

	printf("0");

	for(int i=1; i<n; i++){
		printf(" %lld", b);
		sum = a+b;
		a = b;
		b = sum;
	}
}
