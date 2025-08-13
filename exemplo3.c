#include <stdio.h>

int glob = 1;

int soma(int x, int y) {
    glob++;
    return x + y;
}

int main (void) {
    printf("valor de glob antes de soma: %d\n", glob);
    printf("2 + 3 = %d\n", soma(2, 3));
    printf("valor de glob depois de soma: %d\n", glob);
    return 0;
}