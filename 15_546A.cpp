// A. Soldier and Bananas
#include <iostream>
using namespace std;

int main(){

    int k; cin >> k;
    int n; cin >> n;
    int w; cin >> w;
    
    int cost = 0;

    for (int i = 1; i <= w; i++)
    {
        cost = cost + (i * k);
    }

    if (cost <= n)
    {
        cout << "0";
    }else
    {
        cout << cost - n;
    }
    
    

    
    
    
}