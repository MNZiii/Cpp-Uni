#include <iostream>
using namespace std;

int main() {
    double nomre;

    cout << "Enter your grade: ";
    cin >> nomre;

    if (nomre >= 10) {
        cout << "Passed";
    }
    else {
        cout << "Failed";
    }

    return 0;
}
