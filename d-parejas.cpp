// O(N log N): ordenar y usar dos punteros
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
    vector<long long> a(n);
    for (auto &v : a) cin >> v;
    sort(a.begin(), a.end());
    int i = 0, j = n - 1;
    while (i < j) {
        long long s = a[i] + a[j];
        if (s == x) { cout << "SI\n"; return 0; }
        if (s < x) i++; else j--;
    }
    cout << "NO\n";
}
