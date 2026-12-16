// O(N log N): ordenar guardando la posicion original
#include <algorithm>
#include <cmath>
#include <iomanip>
#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main() {
    int n; long long x;
    cin >> n >> x;
    vector<pair<long long, int>> a(n);
    for (int i = 0; i < n; i++) { cin >> a[i].first; a[i].second = i + 1; }
    sort(a.begin(), a.end());
    int i = 0, j = n - 1;
    while (i < j) {
        long long s = a[i].first + a[j].first;
        if (s == x) { cout << a[i].second << ' ' << a[j].second << '\n'; return 0; }
        if (s < x) i++; else j--;
    }
    cout << "IMPOSSIBLE\n";
}
