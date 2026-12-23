#include <iostream>
using namespace std;

int main() {
    float saat, hazine;

    cout << "Modat tavaqof ra vared konid: ";
    cin >> saat;

    if (saat <= 2) {
        hazine = saat * 10000;
    }
    else if (saat <= 5) {
        hazine = saat * 8000;
    }
    else if (saat <= 10) {
        hazine = saat * 6000;
    }
    else {
        hazine = saat * 5000;
    }

    cout << "Hazine parking = " << hazine << " Toman";

    return 0;
}
