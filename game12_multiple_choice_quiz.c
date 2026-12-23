// 12. Multiple Choice Quiz
// Author: Shravani Patange

#include <stdio.h>

int main(void) {
    int a;
    puts("=== 12. Multiple Choice Quiz | Shravani Patange ===");
    puts("Which planet is called the Red Planet?");
    puts("1 Earth  2 Mars  3 Venus");
    printf("Answer: ");
    scanf("%d", &a);
    puts(a == 2 ? "Correct!" : "Incorrect. It is Mars.");
    return 0;
}
