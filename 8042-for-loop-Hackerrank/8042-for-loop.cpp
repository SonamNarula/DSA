#include<bits/stdc++.h>
using namespace std;

int main() {
    int a, b;
    cin >> a >> b;

    string nums[] = {"zero", "one", "two", "three", "four",
                     "five", "six", "seven", "eight", "nine"};

    for(int i = a; i <= b; i++) {
        if(i <= 9)
            cout << nums[i] << endl;
        else if(i % 2 == 0)
            cout << "even" << endl;
        else
            cout << "odd" << endl;
    }

    return 0;
}


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna