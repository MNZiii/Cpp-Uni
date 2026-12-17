#include <iostream>
using namespace std;

int main() {
    double daraje;

    cout << "Enter temperature: ";
    cin >> daraje;

    if (daraje > 100) {
        cout << "Steam";
    }
    else if (daraje < 0) {
        cout << "Ice";
    }
    else {
        cout << "Water";
    }

    return 0;
}
