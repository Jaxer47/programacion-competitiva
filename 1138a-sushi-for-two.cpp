// O(N): se comparan bloques vecinos de sushi igual
#include <algorithm>
#include <cmath>
#include <iomanip>
#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    int previo = 0, actual = 0, anterior = 0, mejor = 0;
    for (int i = 0; i < n; i++) {
        int t;
        cin >> t;
        if (t == anterior) actual++;
        else { previo = actual; actual = 1; anterior = t; }
        mejor = max(mejor, min(previo, actual));
    }
    cout << 2 * mejor << '\n';
}
