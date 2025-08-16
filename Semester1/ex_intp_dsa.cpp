// #include <iostream>
// using namespace std;

// int main() {
//     int prev2 = 0;
//     int prev1 = 1;

//     cout << prev2 << endl;
//     cout << prev1 << endl;

//     for (int i = 0; i < 18; ++i) {
//         int newFibo = prev1 + prev2;
//         cout << newFibo << endl;
//         prev2 = prev1;
//         prev1 = newFibo;
//     }

//     return 0;
// }
#include <iostream>
using namespace std;

// Declare a global variable for the count
int count = 2;

// Recursive function to calculate Fibonacci numbers
void fibonacci(int prev1, int prev2) {
    if (count <= 19) { // Base case: stop after 19 numbers
        int newFibo = prev1 + prev2;
        cout << newFibo << endl; // Print the new Fibonacci number
        count++; // Increment the count
        fibonacci(newFibo, prev1); // Recursive call with updated values
    } else {
        return; // Exit the function when the limit is reached
    }
}

int main() {
    // Print the first two Fibonacci numbers
    cout << 0 << endl;
    cout << 1 << endl;

    // Start the recursion
    fibonacci(1, 0);

    return 0;
}
