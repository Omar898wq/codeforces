//A. Bit++

#include <iostream>
#include <string>
using namespace std;

int main(){

    int n;
    cin >> n;

    int count = 0;
    string z;

    for (int i = 0; i < n; i++){
        cin >> z;
        if (z == "x++" || z == "++x"){
            count +=1;

            }else if (z =="x--" || z=="--x") {
                count -=1;

            }    
    
    cout << count;

    }
        

        
    
    

    return 0;
}