#include <stdio.h>

int user_inp(void);
void greedy_cash(int n);

int main(void){
	int n = user_inp();
	greedy_cash(n);
}

int user_inp(void){
	int num, result;

	do{
		printf("Change: ");
		result = scanf("%d", &num);
		
		if(result != 1){
			while(getchar() != '\n');
		}
	}
	while(num<1 || result!=1);

	return num;
}

void greedy_cash(int n){
	//  greedy always works for US coins. 25, 10, 5, 1
	int change=0;
	int coins[] = {25, 10, 5, 1};
	
	for(int i=0; i<4; i++){
		change+=n/coins[i];		//quotent
		n %= coins[i];			//remainder
	}

	printf("%d", change);
}
