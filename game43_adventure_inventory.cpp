// 43. Adventure Inventory
// Author: Shravani Patange

#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main() {
    cout << "=== 43. Adventure Inventory | Shravani Patange ===\n";
    vector<string> bag = {"Key", "Map", "Potion"};
    cout << "Inventory\n";
    for (const string &x : bag) cout << "- " << x << "\n";
    return 0;
}
