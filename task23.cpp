#include <iostream>
using namespace std;

int main() {
    string s;
    cin >> s;

    string year = s.substr(0, 2);
    string month = s.substr(2, 2);

    cout << year << endl;
    cout << month;

    return 0;
}
