#include <iostream>
using namespace std;

int main() {
    float moadel;
    int nomre;

    cout << "Moadel ra vared konid: ";
    cin >> moadel;

    cout << "Nomre emtehan ra vared konid: ";
    cin >> nomre;

    if (moadel >= 18 && nomre >= 80) {
        cout << "Paziresh mostaghim";
    }
    else if (moadel >= 16 && nomre >= 70) {
        cout << "Paziresh mashroot";
    }
    else if (moadel >= 14 && nomre >= 60) {
        cout << "Liste entezar";
    }
    else {
        cout << "Rad shode";
    }

    return 0;
}
