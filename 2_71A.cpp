// A. Way Too Long Words

#include <iostream>
using namespace std;

int main(){

    string w;
    cin >> w;

    if (w.length() > 10 )
    {
        cout << w[0] << w.length() - 2 << w[w.length() -1 ] << endl;
    }
    else{
        cout << w << endl;
    }
    
    return 0;
}