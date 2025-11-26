// A. Vanya and Fence

#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int main(){

    int n; cin >> n;
    int h; cin >> h;
    int count=0;

    for (int i = 0; i < n; i++)
    {
        int a; cin >> a;

        if (a <= h)
        {
            count = count + 1;
        }else if (a>h)
        {
            count = count + 2;
        }
      
    }


    cout << count;
    

}