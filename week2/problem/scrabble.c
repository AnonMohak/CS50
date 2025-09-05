#include <stdio.h>
#include <ctype.h>
#include <string.h>

void user_inp(char *p1, char *p2, int size);
void points(char *p1, char *p2);

int main(void) {
    char p1[100], p2[100];   // larger buffer
    user_inp(p1, p2, sizeof(p1));
    points(p1, p2);
    return 0;
}

void points(char *p1, char *p2) {
    // Scrabble scores for A–Z
    int points[26] = {1,3,3,2,1,4,2,4,1,8,5,1,3,1,1,3,10,1,1,1,1,4,4,8,4,10};
    int s1 = 0, s2 = 0;

    // Calculate Player 1 score
    for (int i = 0; p1[i] != '\0'; i++) {
        if (isalpha((unsigned char)p1[i])) {
            char lower = tolower((unsigned char)p1[i]);  // convert to lowercase
            s1 += points[lower - 'a'];                  // safe index
        }
    }

    // Calculate Player 2 score
    for (int j = 0; p2[j] != '\0'; j++) {
        if (isalpha((unsigned char)p2[j])) {
            char lower = tolower((unsigned char)p2[j]);
            s2 += points[lower - 'a'];
        }
    }

    printf("%d : %d\n", s1, s2);

    if (s1 > s2) {
        printf("Player 1 wins\n");
    } else if (s2 > s1) {
        printf("Player 2 wins\n");
    } else {   // s1 == s2
        printf("TIE\n");
    }
}

void user_inp(char *p1, char *p2, int size) {
    printf("Player 1: ");
    scanf("%99s", p1);   // prevents buffer overflow
    printf("Player 2: ");
    scanf("%99s", p2);
}
