//A. Helpful Maths

#include <iostream>
#include <cmath>
#include <algorithm>
using namespace std;

int main(){

    string x; cin >> x;
    string without_plus="";

    for (int i = 0; i < x.length(); i++)
    {
        if (x[i] != '+')
        {
            without_plus += x[i];
        }
    }

    sort(without_plus.begin(), without_plus.end());


    for (int i = 0; i < without_plus.length(); i++) {
        cout << without_plus[i];
        
        if (i < without_plus.length() - 1) {
            cout << "+";
        }
    }

    return 0;
}