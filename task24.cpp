#include <iostream>
using namespace std;

int main() {
    int n, adad, baraks = 0;
    cin >> n;

    adad = n;

    while (n > 0) {
        baraks = baraks * 10 + n % 10;
        n = n / 10;
    }

    if (adad == baraks) {
        cout << "YES";
    }
    else {
        cout << "NO";
    }

   
}
