#include <iostream>
using namespace std;
int main(){
    int andaze;
    cin >> andaze;
    for (int i = 1; i <= andaze; i++){
        for (int j=1; j<= andaze; j++){

            if(i==1 || i==andaze || j==1 || j== andaze){

              cout << "*";
            }
            else {
                cout << " ";
            }
        }
        cout << endl;
    }
}
