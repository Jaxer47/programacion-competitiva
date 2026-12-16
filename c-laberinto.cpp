// O(Q) tiempo, O(1) memoria
#include <algorithm>
#include <cmath>
#include <iomanip>
#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main() {
    int q, total = 0;
    cin >> q;
    while (q--) { int x, y; cin >> x >> y; if (x == y) total++; }
    cout << total << '\n';
}
