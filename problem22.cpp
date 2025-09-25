#include <iostream>
#include <iomanip>
using namespace std;
int main() {
    const double CONVERSION_FACTOR = 1.609;
    cout << "Miles  Kilometers" << endl;
    cout << "----------------" << endl;
    cout << fixed << setprecision(3); 

    for (int miles = 1; miles <= 10; miles++) {
        double kilometers = miles * CONVERSION_FACTOR;

        cout << setw(5) << left << miles;
        cout << setw(11) << right << kilometers << endl;
    }

    return 0;
}