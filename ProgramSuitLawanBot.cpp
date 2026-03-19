#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int player, komputer;

    srand(time(NULL));

    printf("1. Batu\n2. Gunting\n3. Kertas\n");
    printf("Pilih: ");
    scanf("%d", &player);

    komputer = rand() % 3 + 1;

    printf("Komputer pilih: %d\n", komputer);

    if(player == komputer)
        printf("Seri!\n");
    else if((player == 1 && komputer == 2) ||
            (player == 2 && komputer == 3) ||
            (player == 3 && komputer == 1))
        printf("Kamu menang!\n");
    else
        printf("Kamu kalah!\n");

    return 0;
}