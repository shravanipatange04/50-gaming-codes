// 9. Lucky Wheel
// Author: Shravani Patange

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void) {
    int pick, spin;
    puts("=== 9. Lucky Wheel | Shravani Patange ===");
    srand((unsigned)time(NULL));
    printf("Pick 1-10: ");
    scanf("%d", &pick);
    spin = rand() % 10 + 1;
    printf("Wheel: %d\n", spin);
    puts(pick == spin ? "Jackpot!" : "No match");
    return 0;
}
