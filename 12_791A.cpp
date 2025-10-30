//A. Bear and Big Brother

#include <iostream>
using namespace std;

int main(){
    
    int a;int b;
    cin >> a >> b;
    int years = 0;


    

    while (a <= b)
    {
        a = 3 * a;
        b = 2 * b;

        years +=1;
    }

    cout << years;
    
}