#include <stdio.h>

void pyr1(int n);
int user_inp(void);
void pyr2(int n);
void pyr3(int n);

int main(void){
	int n = user_inp();
	pyr1(n);
	pyr2(n);
	pyr3(n);
}

int user_inp(void){
	int num, result;
	do{
		printf("Height: ");
		result = scanf("%d", &num);

		//clear input buffer if scanf fails
		if(result != 1){
			while(getchar() != '\n');
		}		
	}
	while(result != 1 || num<1);

	return num;
}

void pyr1(int n){
	for(int i=0; i<n; i++){
		for(int j=0; j<n-i; j++){
			printf("#");
		}
		printf("\n");
	}
	printf("\n\n");
}

void pyr2(int n){
	for(int i=0; i<n; i++){
		for(int j=0; j<=i; j++){
			printf("#");
		}
		printf("\n");
	}
	printf("\n\n");
}

void pyr3(int n){
	for(int i=0; i<n; i++){
		for(int j=0; j<n-i-1; j++){
			printf(" ");
		}
		for(int k=0; k<=i; k++){
			printf("#");
		}
		printf("\n");
	}
	printf("\n\n");
}
