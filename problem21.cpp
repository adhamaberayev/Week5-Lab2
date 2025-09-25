#include <iostream>
#include <unistd.h>
using namespace std;
int main() {
    int seconds;
    cout << "Enter the number of seconds: ";
    if (!(cin >> seconds) || seconds <= 0) return 1;

    for (int i = seconds; i > 0; i--) {
        if (i > 1) {
            cout << i - 1 << " seconds remaining" << endl;
        } else {
            cout << i - 1 << " second remaining" << endl;
        }
        sleep(1);
    }

    cout << "Stopped" << endl;

    return 0;
}