//A. Next Round

#include <iostream>
using namespace std;

int main(){

    int n; int k;
    cin >> n; cin >> k;
    int count = 0;

    int arr[n];

    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    int k_degree = arr[k-1];

    for (int i = 0; i < n; i++)
    {
        if (arr[i] >= k_degree && arr[i] >0)
        {
            count ++;
        }
        
    }

    cout << count << endl;

}