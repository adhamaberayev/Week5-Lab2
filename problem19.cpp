#include <iostream>
using namespace std;
int main() {
    int n;

    if (!(cin >> n) || n <= 1) return 1;

    int d = 2;
    while (n > 1) {
        if (n % d == 0) {
            cout << d << " ";
            n /= d;
        } else {
            d++;
        }
    }

    cout << endl;
    return 0;
}