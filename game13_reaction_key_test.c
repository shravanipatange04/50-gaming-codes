// 13. Reaction Key Test
// Author: Shravani Patange

#include <stdio.h>

int main(void) {
    char key;
    puts("=== 13. Reaction Key Test | Shravani Patange ===");
    puts("REACTION TEST: Type G and press Enter.");
    scanf(" %c", &key);
    puts((key == 'G' || key == 'g') ? "Good response!" : "Wrong key. Try again.");
    return 0;
}
