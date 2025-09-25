#include <iostream>
using namespace std;
int main() {
    double totalrent=0, currentpayment;
    float x=1.03;
    cout << "Enter rent payment: ";
    cin >> currentpayment;
    for (int i = 0; i < 5; i++) {
        totalrent+=currentpayment * pow(x, i);
        cout <<i+1<<" year is "<< currentpayment * pow(x, i)<<endl;
    }
    cout << "Total payment for 5 years is " << totalrent << endl;
    return 0;
}
