#include <iostream>
using namespace std;

// Function to perform Insertion Sort
void insertionSort(int arr[], int n) {
    for (int i = 1; i < n; i++) { // Start from the 2nd element
        int temp = arr[i]; // Store the current element
        int j = i - 1;      // Set 'j' to the previous index (element before 'temp')

        // Shift larger elements to the right
        while (j >= 0 && arr[j] > temp) {
            arr[j + 1] = arr[j];         // Move 'arr[j]' one position to the right
            j--;                        // Move to the previous index
        }
        arr[j + 1] = temp; // Insert 'temp' at the correct position
    }
}



void Show_Array(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main() {
    int n;
    cout << "Enter the number of elements: ";
    cin >> n;

    int arr[n];
    cout << "Enter " << n << " elements for the array:" << endl;
    for (int i = 0; i < n ; i++) {
            cout << "Element " << i << ": ";
            cin >> arr[i];
    }

    cout << "Original array: ";
    Show_Array(arr, n);

    insertionSort(arr, n);

    cout << "Sorted array: ";
    Show_Array(arr, n);

    return 0;
}
