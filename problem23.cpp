#include <iostream>
using namespace std;
int main() {
    int n = 0;
    int powerOfTwo = 1;
    const int LIMIT = 30000;
    int largest_n = 0;
    while (powerOfTwo < LIMIT) {
        largest_n = n;
        n++;
        powerOfTwo *= 2;
    }
    cout << "The largest integer n such that 2^n < 30000 is " << largest_n << endl;
    return 0;
}
