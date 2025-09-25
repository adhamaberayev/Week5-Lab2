#include <iostream>
using namespace std;
int main() {
    int n;
    cin >> n;
    if (n!=0) {
        for (int i = 0; i <n; i++) {
            for (int j = 0; j <=i ; j++) {
                cout <<i <<" ";
            }
            cout << endl;
        }
    }
    else {
        cout << "the depth cannot be zero";
    }
}

