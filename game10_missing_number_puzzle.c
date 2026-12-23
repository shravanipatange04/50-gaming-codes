// 10. Missing Number Puzzle
// Author: Shravani Patange

#include <stdio.h>

int main(void) {
    int a;
    puts("=== 10. Missing Number Puzzle | Shravani Patange ===");
    printf("3, 6, 9, 12, ? Your answer: ");
    scanf("%d", &a);
    if (a == 15) puts("Correct: add 3 each time");
    else puts("Incorrect. Answer is 15");
    return 0;
}
