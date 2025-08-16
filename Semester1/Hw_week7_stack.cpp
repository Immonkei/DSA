#include <iostream>
using namespace std;

int A[10]; 
int top = -1; // Array is initially empty

void Push(int Value) {
    if (top == 9) { 
        cout << "Stack Overflow! Cannot push " << Value << " as the stack is full." << endl;
        return;
    }
    top++; 
    A[top] = Value;
    cout << "Pushed " << Value << " onto the stack." << endl;
}

void Pop() {
    if (top == -1) { 
        cout << "Stack Underflow! Cannot pop as the stack is already empty." << endl;
        return;
    }
    cout << "Popped " << A[top] << " from the stack." << endl;
    top--; 
}

int Peek() {
    if (top == -1) { 
        cout << "Stack is empty! No top element to peek." << endl;
        return -1; 
    }
    return A[top]; 
}

int Size() {
    return top + 1; 
}

bool isEmpty() {
    return (top == -1);
}

bool isFull() {
    return (top == 9); 
}

void PrintStack() {
    if (top == -1) {
        cout << "Stack is empty! Nothing to print." << endl;
        return;
    }
    cout << "Stack contents: ";
    for (int i = 0; i <= top; i++) {
        cout << A[i] << " ";
    }
    cout << endl;
}

int main() {
    Push(10);
    Push(20);
    Push(30);
    cout << "Current Stack: ";
    PrintStack();

    cout << "Top element: " << Peek() << endl;

    Pop();
    cout << "After Pop, Current Stack: ";
    PrintStack();

    cout << "Size of Stack: " << Size() << endl;
    cout << (isEmpty() ? "Stack is empty." : "Stack is not empty.") << endl;
    cout << (isFull() ? "Stack is full." : "Stack is not full.") << endl;

    return 0;
}
