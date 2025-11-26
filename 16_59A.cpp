//A. Word

#include <iostream>
#include <string>
#include <cctype>

using namespace std;

int main() {
    string s; cin >> s;

    int count_upper=0;
    int count_lower=0;

    for (int i = 0; i < s.length(); i++)
    {
        if (isupper(s[i]))
        {
            count_upper++ ;
        }
        
    }

    for (int i = 0; i < s.length(); i++)
    {
        if (islower(s[i]))
        {
            count_lower++ ;
        }
        
    }

    for (int i = 0; i < s.length(); i++)
    {
        if (count_upper > count_lower)
    {
       s[i]= toupper(s[i]) ;
    }
    }
    

    for (int i = 0; i < s.length(); i++)
    {
        if (count_lower >= count_upper)
    {
       s[i]= tolower(s[i]) ;
    }
    }
    
    cout << s;
    

}