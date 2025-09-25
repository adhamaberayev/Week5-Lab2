#include <iostream>
using namespace std;
int main() {
    int n, i;
    float sum=0.0;
    cin >> n;
    for (int i = 1; i <= n; i++) {
        if (i<n) {
            cout<<"1/"<<i<<"+"<<endl;
            sum+=1/(float)i;
        }
        if (i==n) {
            cout<<"1/"<<i<<endl;
            sum+=1/(float)i;
        }
    }
    cout<<"\n The sum is " << sum<<endl;
}
