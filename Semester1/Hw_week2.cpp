#include <iostream>
using namespace std;

void show_element_Array(int arr[], int size) {
      for (int i = 0; i < size; i++) {
            cout << "Array " << i << " : " << arr[i] << endl;
      }
}

void Insert_ByPosition(int arr[], int &size, int position, int value) {
      if (position < 0 || position > size || size >= 100) {
            cout << "Invalid position or array is full!" << endl;
            return;
      }
      for (int i = size; i > position; i--) {
            arr[i] = arr[i - 1];
      }
      arr[position] = value;
      size++;
}

void Delete_ByPosition(int arr[], int &size, int position) {
      if (position < 0 || position >= size) {
            cout << "Invalid position!" << endl;
            return;
      }
      for (int i = position; i < size - 1; i++) {
            arr[i] = arr[i + 1];
      }
      size--;
}

void Delete_ByValue(int arr[], int &size, int value) {
      int i = 0;
      while (i < size) {
            if (arr[i] == value) {
                  for (int j = i; j < size - 1; j++) {
                  arr[j] = arr[j + 1];
                  }
                  size--;
            } else {
                  i++;
            }
      }
}

void Search_NonDuplicate(int arr[], int size, int value) {
      for (int i = 0; i < size; i++) {
            if (arr[i] == value) {
                  cout << "Value " << value << " found at position " << i << "." << endl;
                  return;
            }
      }
      cout << "Value " << value << " not found in the array." << endl;
}

void Search_Duplicate(int arr[], int size, int value) {
      bool found = false;
      cout << "Occurrences of value " << value << " found at positions: ";
      for (int i = 0; i < size; i++) {
            if (arr[i] == value) {
                  cout << i << " ";
                  found = true;
            }
      }
      if (!found) {
            cout << "none.";
      }
      cout << endl;
}

int main() {
      int arr[100];
      int size;
      cout << "Enter the size of the array : ";
      cin >> size;

      if (size > 100 || size <= 0) {
            cout << "Invalid size! Exiting program." << endl;
            return 0;
      }

      cout << "Enter " << size << " elements for the array:" << endl;
      for (int i = 0; i < size; i++) {
            cout << "Element " << i << ": ";
            cin >> arr[i];
      }

      int op;
      do {
            cout << "\nChoose an option:\n";
            cout << "1. Show elements\n";
            cout << "2. Insert an element\n";
            cout << "3. Delete an element by position\n";
            cout << "4. Delete all elements by value\n";
            cout << "5. Search for a non-duplicate value\n";
            cout << "6. Search for duplicate values\n";
            cout << "7. Exit\n";
            cout << "Enter the number of Choice: ";
            cin >> op;

            switch (op) {
                  case 1:
                        show_element_Array(arr, size);
                  break;
                  case 2: {
                        int pos, value;
                        cout << "Enter position (0 to " << size << "): ";
                        cin >> pos;
                        cout << "Enter value to insert: ";
                        cin >> value;
                        Insert_ByPosition(arr, size, pos, value);
                  break;
                  }
                  case 3: {
                        int pos;
                        cout << "Enter position (0 to " << size - 1 << "): ";
                        cin >> pos;
                        Delete_ByPosition(arr, size, pos);
                  break;
                  }
                  case 4: {
                        int value;
                        cout << "Enter value to delete: ";
                        cin >> value;
                        Delete_ByValue(arr, size, value);
                  break;
                  }
                  case 5: {
                        int value;
                        cout << "Enter value to search (non-duplicate): ";
                        cin >> value;
                        Search_NonDuplicate(arr, size, value);
                  break;
                  }
                  case 6: {
                        int value;
                        cout << "Enter value to search (duplicate): ";
                        cin >> value;
                        Search_Duplicate(arr, size, value);
                  break;
                  }
                  case 7:
                        cout << "Task ending...\n";
                  break;

                  default:
                        cout << "Invalid option. Try again.\n";
            }
      } while (op != 7);

      return 0;
}
