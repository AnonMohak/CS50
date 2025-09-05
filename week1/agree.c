#include <stdio.h>

int main(void){
	char c;

	printf("Do you agree?(yes(y)/no(n)): ");
	scanf(" %c", &c);	// leading space before %c ignores all whitespace chracters.
	
	if(c=='y' || c=='Y'){	// single quotes for single char.
		printf("yes");
	}
	else if (c=='n' || c=='Y'){
		printf("no");
	}
	else{
		printf("Invalid");
	}

}
