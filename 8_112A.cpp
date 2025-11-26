//A. Petya and Strings

#include <iostream>
#include <string> 

using namespace std;

int main(){
    string x;
    string y;

    cin >> x >> y;

    int size_x = x.length();
    int size_y = y.length();

    for (int i = 0; i < size_x; i++)
    {
        x[i] = tolower(x[i]);
    }

    for (int i = 0; i < size_y; i++)
    {
        y[i] = tolower(y[i]);
    }
    

    if (x < y)
    {
        cout << "-1";
    }else if (x > y)
    {
        cout << "1";
    }else
    {
        cout << "0";
    }

}

