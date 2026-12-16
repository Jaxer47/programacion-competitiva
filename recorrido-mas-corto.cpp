// O(N! * N): se prueban todos los ordenes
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
    vector<vector<long long>> d(n, vector<long long>(n));
    for (auto &fila : d)
        for (auto &v : fila) cin >> v;
    vector<int> orden;
    for (int i = 1; i < n; i++) orden.push_back(i);
    long long mejor = -1;
    do {
        long long costo = 0;
        int actual = 0;
        for (int c : orden) { costo += d[actual][c]; actual = c; }
        costo += d[actual][0];   // regreso al inicio
        if (mejor < 0 || costo < mejor) mejor = costo;
    } while (next_permutation(orden.begin(), orden.end()));
    cout << mejor << '\n';
}
