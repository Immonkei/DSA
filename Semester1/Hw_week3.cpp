#include <iostream>
using namespace std;
void show_element_Array(int arr[],int n) {
    for (int i = 0; i < n ; i++) {
        cout << "Array[" << i << "] = " << arr[i] << endl;
    }
}
void Insertion(int arr[],int& n,int value) {
    int i;
    for (i = n - 1; i >= 0 && arr[i] > value; i--) {
        arr[i + 1] = arr[i]; // Shift elements to the right
    }

    // Insert the new element
    arr[i + 1] = value;

    // Increase the size of the array
    n++;
    cout << "Value inserted successfully." << endl;

}

void Deletion(int arr[],int& n,int value) {
    int i;
    bool found = false;
    for (i = 0; i < n; i++) {
        if (arr[i] == value) {
            found = true;
            break;
        }
    }
    if (!found) {
        cout << "Element not found!" << endl;
        return;
    }
    for (int j = i; j < n - 1; j++) {
        arr[j] = arr[j + 1]; // Shift elements to the left
    }
    n--;
    cout << "Value deleted successfully." << endl;
    
}

void Binary_search(int arr[], int size, int value) {
    int low = 0, high = size - 1;

    while (low <= high) {
        int mid = low + (high - low) / 2;

        if (arr[mid] == value) {
            cout << "Value " << value << " found at position " << mid << "." << endl;
            return;
        }
        else if (arr[mid] < value) {
            low = mid + 1;
        }
        else {
            high = mid - 1;
        }
    }

    cout << "Value " << value << " not found in the array." << endl;
}

int main() {
    int arr[100] = {10, 20, 30, 40, 50};
    int n = 5;
    int value;

    int op;
    do {
        cout << "\nChoose an option:\n";
        cout << "1. Show elements\n";
        cout << "2. Insertion\n";
        cout << "3. Deletion\n";
        cout << "4. Search\n";
        cout << "5. Exit\n";
        cout << "Enter the number of your choice: ";
        cin >> op;

        switch (op) {
            case 1:
                show_element_Array(arr,n);
                break;
            case 2: {
                cout<<"Enter the value to insert:";cin>>value;
                Insertion(arr,n,value);
                break;
            }
            case 3: {
                cout<<"Enter the value to delete:";cin>>value;
                Deletion(arr,n,value);
                break;
            }
            case 4: {
                int value;
                cout << "Enter value to search for: ";
                cin >> value;
                Binary_search(arr, n , value);
                break;
            }
            case 5:
                cout << "Exiting program...\n";
                break;
            default:
                cout << "Invalid option. Try again.\n";
        }
    } while (op != 5);

    return 0;
}
