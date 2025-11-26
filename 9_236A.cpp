//A. Boy or Girl

#include <iostream>
#include <string>
#include <algorithm>

using namespace std;

int main(){

    string x; cin >> x;

    int size_x = x.length();


    for (int i = 0; i < size_x; i++)
    {
        sort(x.begin(), x.end());
    }

    int x_count = 1;


    for (int i = 1; i < size_x; i++)
    {
        if (x[i] != x[i-1])
        {
            x_count ++;
        }
        
    }

    if (x_count % 2 == 0)
    {
        cout << "CHAT WITH HER!";
    }else{
        cout << "IGNORE HIM!";
    }


}