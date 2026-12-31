#include <iostream>
using namespace std;

int main() {
    int adad;
    long long factorial = 1;

    cin >> adad;

    while (adad > 1) {
        factorial = factorial * adad;
        adad--;
    }

    cout << factorial;

    
}
