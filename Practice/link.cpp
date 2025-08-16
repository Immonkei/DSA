#include <iostream>
using namespace std;

// Node class for the linked list
class Node {
public:
    int data;  // Data stored in the node
    Node* next; // Pointer to the next node

    // Constructor to initialize data and next pointer
    Node(int data) {
        this->data = data;
        this->next = nullptr;
    }
};

// LinkedList class for managing the linked list
class LinkedList {
public:
    Node* head; // Head pointer to the first node

    LinkedList() : head(nullptr) {}

    // Function to insert a node at any position
    void insertNode(int data, int position) {
        Node* newNode = new Node(data);
        if (position == 0) {
            newNode->next = head;
            head = newNode;
        } else {
            Node* temp = head;
            for (int i = 0; i < position - 1 && temp != nullptr; i++) {
                temp = temp->next;
            }
            if (temp == nullptr) {
                cout << "Position out of range" << endl;
                return;
            }
            newNode->next = temp->next;
            temp->next = newNode;
        }
    }

    // Function to delete a node from any position
    void deleteNode(int position) {
        if (head == nullptr) {
            cout << "List is empty" << endl;
            return;
        }
        Node* temp = head;
        if (position == 0) {
            head = temp->next;
            delete temp;
        } else {
            for (int i = 0; i < position - 1 && temp != nullptr; i++) {
                temp = temp->next;
            }
            if (temp == nullptr || temp->next == nullptr) {
                cout << "Position out of range" << endl;
                return;
            }
            Node* nodeToDelete = temp->next;
            temp->next = nodeToDelete->next;
            delete nodeToDelete;
        }
    }

    // Function to insert a node at the tail
    void insertAtTail(int data) {
        Node* newNode = new Node(data);
        if (head == nullptr) {
            head = newNode;
        } else {
            Node* temp = head;
            while (temp->next != nullptr) {
                temp = temp->next;
            }
            temp->next = newNode;
        }
    }

    // Function to print all values and addresses of the nodes
    void printList() {
        Node* temp = head;
        while (temp != nullptr) {
            cout << "Value: " << temp->data << ", Address: " << temp << ", Next: " << temp->next << endl;
            temp = temp->next;
        }
    }
};

int main() {
    LinkedList list;

    // 1. Make 10 links and connect them to each other (insert at tail)
    for (int i = 1; i <= 10; i++) {
        list.insertAtTail(i * 10); // Insert values 10, 20, 30, ..., 100
    }

    cout << "Initial Linked List:" << endl;
    list.printList();

    int choice, data, position;

    while (true) {
        cout << "\nMenu:\n";
        cout << "1. Insert a node at any position\n";
        cout << "2. Delete a node from any position\n";
        cout << "3. Print all values and addresses\n";
        cout << "4. Insert a node at the tail\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter data to insert: ";
                cin >> data;
                cout << "Enter position to insert: ";
                cin >> position;
                list.insertNode(data, position);
                break;

            case 2:
                cout << "Enter position to delete: ";
                cin >> position;
                list.deleteNode(position);
                break;

            case 3:
                cout << "Linked List:" << endl;
                list.printList();
                break;

            case 4:
                cout << "Enter data to insert at tail: ";
                cin >> data;
                list.insertAtTail(data);
                break;

            case 5:
                cout << "Exiting program..." << endl;
                return 0;

            default:
                cout << "Invalid choice! Please try again." << endl;
        }
    }

    return 0;
}
