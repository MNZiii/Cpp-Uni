#include <iostream>
using namespace std;

int main() {
    int number;

    cout << "Enter a number: ";
    cin >> number;

    if (number % 2 == 0 && number > 10) {
        cout << "Aali";
    }
    else {
        cout << "Khob Nist";
    }

    return 0;
}
