#include <iostream>
using namespace std;

int main() {
    double nomre1, nomre2, nomre3, moadel;

    cout << "Enter first grade: ";
    cin >> nomre1;

    cout << "Enter second grade: ";
    cin >> nomre2;

    cout << "Enter third grade: ";
    cin >> nomre3;

    moadel = (nomre1 + nomre2 + nomre3) / 3;

    cout << "Average = " << moadel;

    return 0;
}
