// O(1): techo de a/b solo con enteros
#include <algorithm>
#include <cmath>
#include <iomanip>
#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main() {
    long long a, b;
    cin >> a >> b;
    cout << a / b + (a % b != 0) << '\n';
}
