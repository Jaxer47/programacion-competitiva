// O(N): sumar en long long y dividir en double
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
    long long suma = 0;
    for (int i = 0; i < n; i++) { long long x; cin >> x; suma += x; }
    cout << fixed << setprecision(2) << static_cast<double>(suma) / n << '\n';
}
