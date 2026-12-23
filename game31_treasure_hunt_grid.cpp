// 31. Treasure Hunt Grid
// Author: Shravani Patange

#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    cout << "=== 31. Treasure Hunt Grid | Shravani Patange ===\n";
    srand((unsigned)time(nullptr));
    int tr = rand() % 3 + 1, tc = rand() % 3 + 1, r, c;
    cout << "Row and column 1-3: ";
    cin >> r >> c;
    if (r == tr && c == tc) cout << "Treasure found\n";
    else cout << "Empty! Treasure at " << tr << "," << tc << "\n";
    return 0;
}
