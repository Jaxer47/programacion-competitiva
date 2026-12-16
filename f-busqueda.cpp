// O(N + Q log N): la lista ya viene ordenada, se usa binary_search
#include <algorithm>
#include <cmath>
#include <iomanip>
#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, q;
    cin >> n >> q;
    vector<long long> a(n);
    for (auto &v : a) cin >> v;   // ya viene ordenada
    while (q--) {
        long long k;
        cin >> k;
        cout << (binary_search(a.begin(), a.end(), k) ? "Encontrado\n" : "No encontrado\n");
    }
}
