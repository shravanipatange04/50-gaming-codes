// 26. Guess the Hidden Number
// Author: Shravani Patange

#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    cout << "=== 26. Guess the Hidden Number | Shravani Patange ===\n";
    srand((unsigned)time(nullptr));
    int t = rand() % 50 + 1, g, n = 0;
    do {
        cout << "Guess 1-50: ";
        cin >> g;
        ++n;
        if (g < t) cout << "Too low\n";
        else if (g > t) cout << "Too high\n";
    } while (g != t);
    cout << "Won in " << n << " attempts\n";
    return 0;
}
