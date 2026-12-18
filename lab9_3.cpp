#include <iostream>
using namespace std;

int main(){
    string b;
    cout << "Enter your age: ";
    long long int a = 0;
    cin >> a;
    if(a > 25){
        if(a > 60){
            b = "Brook";
        } else {
            cout << "Enter your bounty: ";
            cin >> a;
            if(a > 500000000)
            b = "Jinbe";
            else
            b = "Franky";
        }
    } else {
    cout << "Enter your height: ";
    cin >> a;
    if(a < 100)
    b = "Chopper";
    else {
        if(a < 180)
        b = "Usopp";
        else {
            cout << "Enter your bounty: ";
            cin >> a;
            if(a > 1100000000)
            b = "Zoro";
            else
            b = "Sanji";
        }
    }
    }
    cout << "Your character = " << b ;
}
