// B. Queue at the School nooo

#include <iostream>
#include <string>
#include <algorithm>

using namespace std;

int main() {

  int x; cin >> x;
  int t; cin >> t;

  int arr[x];

  for (int i = 0; i < 5; i++)
  {
    cin >> arr[i];

    for (int j = 0; j < t; j++)
    {
        if (arr[i] == 'B' && arr[i+1] == 'G')
        {
            arr[i] == 'G'; arr[i+1] == 'B';
        }
        
    
    }


  }
  
    
}