#include <stdio.h>

void user_inp(char *p1,char *p2);
int points(void);

int main(void){
    char p1[20], p2[20];
    user_inp(p1,p2);
    printf("%s %s\n", p1, p2);
    points();
}

int points(void){
    const char A = 'a';
    int points[26] = {1,3,3,2,1,4,2,4,1,8,5,1,3,1,1,3,10,1,1,1,1,4,4,8,4,10};
    char arr[5] = "code";
    int c=0;
    int sum=0;

    while(arr[c]!='\0'){
        c++;
    }

    printf("%d",c);

    for(int i=0; i<c; i++){
        printf("%c : %d",arr[i],arr[i]-A);
    }
}

void user_inp(char *p1, char *p2){

    printf("Player 1: ");
    scanf("%s",p1);
    printf("Player 2: ");
    scanf("%s",p2);
}
