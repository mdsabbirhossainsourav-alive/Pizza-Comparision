#include <bits/stdc++.h>
using namespace std;
int main() 
{
    int t;
    cin >> t;
    while (t--) 
    {
        int a,b;
        cin >> a >> b;
        int small_pizza = 100*b;
        int large_pizza = 225*a;
        if(small_pizza > large_pizza) 
        {
            cout << "Small" << endl;
        } 
        else if(small_pizza < large_pizza) 
        {
            cout << "Large" << endl;
        } 
        else 
        {
            cout << "Equal" << endl;
        }
    }
    return 0;
}
