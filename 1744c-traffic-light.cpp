// O(N log N): lower_bound sobre las posiciones en verde
#include <algorithm>
#include <cmath>
#include <iomanip>
#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n; char c; string s;
        cin >> n >> c >> s;
        s += s;                       // el semaforo es ciclico
        vector<int> verdes;
        for (int i = 0; i < 2 * n; i++)
            if (s[i] == 'g') verdes.push_back(i);
        int peor = 0;
        for (int i = 0; i < n; i++)
            if (s[i] == c)
                peor = max(peor, *lower_bound(verdes.begin(), verdes.end(), i) - i);
        cout << peor << '\n';
    }
}
