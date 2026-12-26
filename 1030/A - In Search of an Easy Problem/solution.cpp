#include <bits/stdc++.h>
using namespace std;
 
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
 
    int n;
    cin >> n;
 
    bool hard = false;
 
    for (int i = 0; i < n; i++)
    {
        int x;
        cin >> x;
 
        if (x == 1)
            hard = true;
    }
 
    cout << (hard ? "HARD" : "EASY") << '
';
 
    return 0;
}