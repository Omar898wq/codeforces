// A. George and Accommodation

#include <iostream>
#include <string>
#include <algorithm>

using namespace std;

int main() {

  int n; cin >> n;
  int count = 0;

  for (int i = 0; i < n; i++)
  {
    int p; int q; 
    cin >> p >> q;

    int x = q - p;

    if (x >= 2)
    {
        count++;
    }
    
    
  }

  cout << count;
  
   
}