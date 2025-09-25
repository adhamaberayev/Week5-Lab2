#include <iostream>
using namespace std;
int main() {
    int n;
    int positives = 0;
    int negatives = 0;
    int total = 0;
    float sum = 0;
    cout << "Enter an integer, the input ends if it is 0: ";
    cin >> n;
    while (n != 0){
        if (n>0) {
            positives++;
        }
        else{
            negatives++;
        }
        sum += n;

        int total=positives+negatives;


    }cout << "Enter an integer, the input ends if it is 0: ";
    cin >> n;
}