// O(N log N): busqueda binaria sobre la respuesta
#include <algorithm>
#include <cmath>
#include <iomanip>
#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main() {
    int n; long long k;
    cin >> n >> k;
    vector<long long> a(n);
    for (auto &v : a) cin >> v;
    sort(a.begin(), a.end());
    long long ini = a[n / 2], fin = a[n / 2] + k;
    while (ini < fin) {
        long long mid = ini + (fin - ini + 1) / 2;
        long long costo = 0;
        for (int i = n / 2; i < n; i++) costo += max(0LL, mid - a[i]);
        if (costo <= k) ini = mid;    // mediana alcanzable
        else fin = mid - 1;
    }
    cout << ini << '\n';
}
