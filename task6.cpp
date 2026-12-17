#include <iostream>
using namespace std;

int main() {
    double shoaa, masahat, mohit;
    const double pi = 3.14;

    cout << "Enter radius: ";
    cin >> shoaa;

    masahat = pi * shoaa * shoaa;
    mohit = 2 * pi * shoaa;

    cout << "Area = " << masahat << endl;
    cout << "Perimeter = " << mohit;

    return 0;
}
