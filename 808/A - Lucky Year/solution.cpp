#include <bits/stdc++.h>
using namespace std;
 
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
 
    int n;
    cin >> n;
 
    int p = 1;
 
    while (p * 10 <= n)
        p *= 10;
 
    int nextLucky = ((n / p) + 1) * p;
 
    cout << nextLucky - n << '
';
 
    return 0;
}