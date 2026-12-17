#include <iostream>
using namespace std;

int main() {
    double vazn, ghad, bmi;

    cout << "Enter weight: ";
    cin >> vazn;

    cout << "Enter height: ";
    cin >> ghad;

    bmi = vazn / (ghad * ghad);

    cout << "BMI = " << bmi;

    return 0;
}
