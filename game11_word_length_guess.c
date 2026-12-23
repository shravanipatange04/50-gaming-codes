// 11. Word Length Guess
// Author: Shravani Patange

#include <stdio.h>
#include <string.h>

int main(void) {
    char word[] = "computer";
    int g, n = (int)strlen(word);
    puts("=== 11. Word Length Guess | Shravani Patange ===");
    printf("Guess the word length: ");
    scanf("%d", &g);
    printf("Word: %s\n", word);
    puts(g == n ? "Correct!" : "Incorrect!");
    return 0;
}
