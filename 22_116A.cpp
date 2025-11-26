// A. Tram

#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int main(){

   int n; cin >> n;

   int current =0;
   int max =0;

   for (int i = 0; i < n; i++)
   {
    int a; cin >> a;
    int b; cin >> b;

    current = current - a;
    current = current + b;

    if (max < current)
    {
        max = current;
    }
    
}

cout << max;

}