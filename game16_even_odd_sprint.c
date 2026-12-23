// 16. Even-Odd Sprint
// Author: Shravani Patange

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void) {
    int n, p;
    puts("=== 16. Even-Odd Sprint | Shravani Patange ===");
    srand((unsigned)time(NULL));
    n = rand() % 100 + 1;
    printf("Number %d: 1 Even, 2 Odd: ", n);
    scanf("%d", &p);
    puts(((n % 2 == 0 && p == 1) || (n % 2 != 0 && p == 2)) ? "Correct!" : "Wrong!");
    return 0;
}
