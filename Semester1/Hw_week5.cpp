#include <iostream>
using namespace std;

// Function to perform Bubble Sort in ascending order
void bubbleSort_SmallTolarge(int arr[], int n) {
    for (int i = 0; i < n - 1; ++i) {
        for (int j = 0; j < n - i - 1; ++j) {
            if (arr[j] > arr[j + 1]) {
                // Swap the elements
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

// Function to perform Bubble Sort in descending order
void bubbleSort_LargeTosmall(int arr[], int n) {
    for (int i = 0; i < n - 1; ++i) {
        for (int j = 0; j < n - i - 1; ++j) {
            if (arr[j] < arr[j + 1]) {
                // Swap the elements
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

// Function to display the array
void displayArray(int arr[], int n) {
    for (int i = 0; i < n; ++i) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main() {
    int n;

    
    cout << "Enter the number of elements: ";
    cin >> n;

    int arr[n];


    cout << "Enter " << n << " elements:\n ";
    for (int i = 0; i < n ; ++i) {
        cout << "Element " << i << ": ";
        cin >> arr[i];
    }

    int choice;
    do{
        cout << "Choose sorting order:\n1. Ascending\n2. Descending\n3.Exit program\nChoose your choice:";
        cin >> choice;
        switch(choice){
            case 1:
             bubbleSort_SmallTolarge(arr, n);
             cout << "Array sorted in ascending order: ";
             displayArray(arr, n);
            break;
            case 2:
            bubbleSort_LargeTosmall(arr, n);
            cout << "Array sorted in descending order: ";
            displayArray(arr, n);
            break;
           
        }
    }while (choice!=3);
    return 0;
}
