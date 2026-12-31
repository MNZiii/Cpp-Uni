#include <iostream>
using namespace std;
int main(){
    double a , b , c, miangin;

    cin >> a >> b >> c;
    miangin = (a + b + c)/3;

    cout << miangin <<endl;

    if (miangin==0){
       cout <<"zero";
   }
    
else if (miangin ==(int)miangin){
     if ((int)miangin % 2 ==0){
        cout << "zoj";
     }
     else {
        cout << "fard";
     }
}
else{
    cout << "Neither";
}
}
