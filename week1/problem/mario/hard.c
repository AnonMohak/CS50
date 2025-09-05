#include <stdio.h>

int user_inp(void);
void pyr(int n);

int main(void){
	int n = user_inp();
	pyr(n);
}

int user_inp(void){
	int num, result;

	do{
		printf("Heigth: ");
		result = scanf("%d", &num);

		if (result != 1){
			while(getchar() != '\n');
		}
	}
	while(result != 1 || num<1);
	return num;
}

void pyr(int n){
	for(int i=0; i<n; i++){
		for(int j=0; j<n-i-1; j++){
			printf(" ");
		} 
		for(int k=0; k<i+1; k++){
			printf("#");
		}
		printf("  ");
		for(int m=0; m<i+1; m++){
			printf("#");
		}

		printf("\n");
	}
}
