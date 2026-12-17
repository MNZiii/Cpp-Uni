#include <iostream>
using namespace std;

int main() {
    double tool, arz, masahat, mohit;

    cout << "Enter length: ";
    cin >> tool;

    cout << "Enter width: ";
    cin >> arz;

    masahat = tool * arz;
    mohit = 2 * (tool + arz);

    cout << "Area = " << masahat << endl;
    cout << "Perimeter = " << mohit;

    return 0;
}
