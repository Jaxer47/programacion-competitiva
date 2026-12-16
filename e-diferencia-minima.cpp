// O(N log N): el minimo esta entre vecinos ordenados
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
    vector<long long> a(n);
    for (auto &v : a) cin >> v;
    sort(a.begin(), a.end());
    long long mejor = a[1] - a[0];
    for (int i = 2; i < n; i++) mejor = min(mejor, a[i] - a[i - 1]);
    cout << mejor << '\n';
}
