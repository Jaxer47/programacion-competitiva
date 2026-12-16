// O(2^N * N): una mascara por subconjunto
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
    int total = 0;
    for (int mask = 0; mask < (1 << n); mask++) {
        long long suma = 0;
        for (int i = 0; i < n; i++)
            if (mask & (1 << i)) suma += a[i];
        if (suma == x) total++;
    }
    cout << total << '\n';
}
