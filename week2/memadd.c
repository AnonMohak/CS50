#include <stdio.h>

int main(void) {
    char a = 'a';
    char b = 'b';
    char arr[5] = {0,1,2};
    arr[3]=3;
    arr[4]='4';

    printf("%c = %d hex value %x memadd: %p\n", a, a, a, (void*)&a);
    printf("%c = %d memadd: %p\n", b, b, (void*)&b);

    for (int i = 0; i < 5; i++) {
        printf("arr[%d] = %d (char: %c) at %p\n", i, arr[i], arr[i], (void*)&arr[i]);
    }
}
