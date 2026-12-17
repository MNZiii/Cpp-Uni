#include <iostream>
using namespace std;

int main() {
    double nomre;

    cout << "Enter your grade: ";
    cin >> nomre;

    if (nomre >= 17) {
        cout << "Aali";
    }
    else if (nomre >= 14) {
        cout << "Khob";
    }
    else if (nomre >= 10) {
        cout << "Ghabool";
    }
    else {
        cout << "Mardood";
    }

    return 0;
}
