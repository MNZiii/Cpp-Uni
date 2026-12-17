#include <iostream>
using namespace std;

int main() {
    int sanie, saat, daghighe;

    cout << "Enter seconds: ";
    cin >> sanie;

    saat = sanie / 3600;
    daghighe = (sanie % 3600) / 60;

    cout << "Hours = " << saat << endl;
    cout << "Minutes = " << daghighe;

    return 0;
}
