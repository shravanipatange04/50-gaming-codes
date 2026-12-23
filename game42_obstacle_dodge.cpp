// 42. Obstacle Dodge
// Author: Shravani Patange

#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    cout << "=== 42. Obstacle Dodge | Shravani Patange ===\n";
    srand((unsigned)time(nullptr));
    int obs = rand() % 3 + 1, lane;
    cout << "Choose lane 1-3: ";
    cin >> lane;
    cout << "Obstacle lane " << obs << "\n";
    if (lane < 1 || lane > 3) cout << "Invalid\n";
    else if (lane == obs) cout << "Collision\n";
    else cout << "Dodged!\n";
    return 0;
}
