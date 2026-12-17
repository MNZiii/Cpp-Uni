#include <iostream>
using namespace std;

int main() {
    int sanie, saat, daghighe, baghimande;

    cout << "Enter seconds: ";
    cin >> sanie;

    saat = sanie / 3600;
    baghimande = sanie % 3600;
    daghighe = baghimande / 60;
    baghimande = baghimande % 60;

    cout << "Hours = " << saat << endl;
    cout << "Minutes = " << daghighe << endl;
    cout << "Seconds = " << baghimande;

    return 0;
}
