#include <iostream>
using namespace std;

int main() {
    int adad1, adad2, adad3;

    cout << "Se adad ra vared konid: ";
    cin >> adad1 >> adad2 >> adad3;

    if (adad1 >= adad2) {
        if (adad1 >= adad3) {
            cout << "Bozorgtarin adad = " << adad1;
        }
        else {
            cout << "Bozorgtarin adad = " << adad3;
        }
    }
    else {
        if (adad2 >= adad3) {
            cout << "Bozorgtarin adad = " << adad2;
        }
        else {
            cout << "Bozorgtarin adad = " << adad3;
        }
    }

    return 0;
}
