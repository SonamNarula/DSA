#include <bits/stdc++.h>
using namespace std;
 
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
 
    int n;
    cin >> n;
 
    while (n--)
    {
        int x, y;
        cin >> x >> y;
 
        if (y >= -1)
            cout << "YES
";
        else
            cout << "NO
";
    }
 
    return 0;
}