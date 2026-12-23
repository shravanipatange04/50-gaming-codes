// 5. Quick Addition Challenge
// Author: Shravani Patange

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void) {
    int a, b, ans;
    puts("=== 5. Quick Addition Challenge | Shravani Patange ===");
    srand((unsigned)time(NULL));
    a = rand() % 50 + 1;
    b = rand() % 50 + 1;
    printf("%d + %d = ", a, b);
    scanf("%d", &ans);
    if (ans == a + b) puts("Correct!");
    else printf("Incorrect. Answer = %d\n", a + b);
    return 0;
}
