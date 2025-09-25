#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;
int main() {
    int max_i = 100000;
    cout << fixed << setprecision(10);
    for (int N = 10000; N <= max_i; N += 10000) {
        double pi_sum = 0.0;
        for (int k = 0; k < N; k++) {
            double term = pow(-1, k) / (2.0 * k + 1.0);
            pi_sum += term;
        }
        double pi_value = 4.0 * pi_sum;

        cout << "Pi value for i = " << N << " is " << pi_value << endl;
    }

    return 0;
}
