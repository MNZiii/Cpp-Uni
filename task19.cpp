#include <iostream>
using namespace std;
int main(){

    int tool, arz;

    cin >> tool >>arz;
    for (int i= 1; i <= arz; i++){
        for (int j=1; j<=tool; j++){
            cout << "$";
        }

        cout << endl;
    }
}
