#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
 
    //    Right now, Limak and Bob weigh a and b respectively.
    // Limak's weight is smaller than or equal to his brother's weight.
    // Limak eats a lot and his weight is tripled after every year, while Bob's weight is doubled
    // after every year. After how many full years will Limak become strictly larger (strictly
    // heavier) than Bob?
 
    int a, b;
    cin >> a >> b;
    int years = 0;
    while (a <= b) {
        a *= 3;
        b *= 2;
        years++;
    }
    cout << years << endl; 
 
    return 0;
}