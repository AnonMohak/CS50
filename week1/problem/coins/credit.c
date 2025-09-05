#include <stdio.h>

long long user_inp(int *count);
void luhn_algo(long long n, int c);
void which_card(int n[], int count); 

int main(void){
    int count;
    long long n = user_inp(&count);
    luhn_algo(n, count);
    return 0;
}

long long user_inp(int *count){
    long long num;
    int res;

    do {
        *count = 0;
        printf("Card Num: ");
        res = scanf("%lld", &num);

        if(res != 1){
            while(getchar() != '\n');   // clear buffer
        }
        else{
            long long temp = num;
            while(temp != 0){
                temp /= 10;
                (*count)++;
            }
        }
    }
    while((*count != 16 && *count != 15 && *count != 13) || res != 1);

    return num;
}

void luhn_algo(long long n, int c){
    int arr[c];
    int c1 = 0, c2 = 0;
    int flag = 0; 

    // convert number to digit array
    for(int i = c - 1; i >= 0; i--){
        arr[i] = n % 10;
        n /= 10;
    }

    // Luhn checksum
    for(int j = c - 1; j >= 0; j--){
        if(flag == 0){
            c2 += arr[j];
            flag = 1;
        }
        else{
            int temp = arr[j] * 2;
            if(temp > 9){
                temp -= 9;
            }
            c1 += temp;
            flag = 0;
        }
    }

    int res = c1 + c2;
    if(res % 10 == 0){
        which_card(arr, c);
    }
    else{
        printf("Invalid card\n");
    }
}

void which_card(int n[], int count){
    int prefix = n[0] * 10 + n[1];

    if(count == 13 && n[0] == 4){
        printf("VISA\n");
    }
    else if(count == 15 && (prefix == 34 || prefix == 37)){
        printf("AMEX\n");
    }
    else if(count == 16){
        if(n[0] == 4){
            printf("VISA\n");
        }
        else if(prefix >= 51 && prefix <= 55){
            printf("MASTER\n");
        }
    }
    else{
        printf("FAKE\n");
    }
}
