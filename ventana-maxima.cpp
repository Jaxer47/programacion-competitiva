// O(N): ventana deslizante
#include <algorithm>
#include <cmath>
#include <iomanip>
#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main() {
    int n; long long s;
    cin >> n >> s;
    vector<long long> a(n);
    for (auto &v : a) cin >> v;
    long long suma = 0;
    int izq = 0, mejor = 0;
    for (int der = 0; der < n; der++) {
        suma += a[der];
        while (suma > s) suma -= a[izq++];
        mejor = max(mejor, der - izq + 1);
    }
    cout << mejor << '\n';
}
