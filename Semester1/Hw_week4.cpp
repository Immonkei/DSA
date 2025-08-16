#include <iostream>
using namespace std;

int main() {
    int n;
    int sum = 0;

    cout << "Enter a positive number: ";
    cin >> n;

    // Loop to calculate sum from 1 to n
    for (int i = 1; i <= n; i++) {
        sum = sum + i;
        cout << "Current number: " << i;
        cout << ", Running sum: " << sum << endl;
    }

    cout << "\nThe sum of numbers from 1 to " << n;
    cout << " is: " << sum << endl;

    return 0;
}
