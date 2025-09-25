#include <iostream>
using namespace std;
int main() {
    int n, sum=0;
    cin >> n;
    int num=n;
    if (n<0)
        n=-n;
   while (n>0){
       sum+=n%10;
       n=n/10;

    }
    cout << "sum of the digits is " << sum<< endl;
}