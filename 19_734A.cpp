// A. Anton and Danik

#include <iostream>
#include <string>
using namespace std;

int main() {

   int n;
   cin >> n;

   int a_count = 0;
   int d_count =0;

   string x; cin >> x;

   for (int i = 0; i < n; i++)
   {
    if (x[i] == 'A')
    {
        a_count++;
    }
    else if (x[i] == 'D')
    {
        d_count++;
    }


   }



   if (a_count > d_count)
   {
    cout << "Anton";
   }
   else if(d_count > a_count){
    cout << "Danik";
   }
   else
   {
    cout << "Friendship";
   }
      

}