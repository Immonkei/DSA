#include <iostream>
#include <string>
using namespace std;

const int TABLE_SIZE = 200;

struct Entry {
    string key;
    bool isOccupied = false;
};

Entry hashTable[TABLE_SIZE];

// Hash function: Multiply powers of characters
int hashFunction(const string& word) {
    unsigned long hash = 0;
    int p = 31; // prime number
    int power = 1;

    for (char c : word) {
        hash += (c - 'a' + 1) * power;
        power *= p;
    }

    return hash % TABLE_SIZE;
}

// Collision handling function: Linear probing
int resolveCollision(int index, const string& word, bool isInsert) {
    int startIndex = index;

    // For insertion: find the next empty slot
    if (isInsert) {
        while (hashTable[index].isOccupied) {
            index = (index + 1) % TABLE_SIZE; // Linear probing
            if (index == startIndex) {
                return -1; // Table is full
            }
        }
        return index;
    }
    // For search: find the word or an empty slot
    else {
        while (hashTable[index].isOccupied) {
            if (hashTable[index].key == word) {
                return index; // Word found
            }
            index = (index + 1) % TABLE_SIZE; // Linear probing
            if (index == startIndex) {
                return -1; // Word not found, full cycle
            }
        }
        return -1; // Word not found, empty slot reached
    }
}

// Insert a word into the hash table
void insert(const string& word) {
    int index = hashFunction(word);
    index = resolveCollision(index, word, true); // Use collision handling
    if (index != -1) { // If a valid slot is found
        hashTable[index].key = word;
        hashTable[index].isOccupied = true;
    } else {
        cout << "Cannot insert '" << word << "': Hash table is full" << endl;
    }
}

// Search a word in the hash table
bool search(const string& word) {
    int index = hashFunction(word);
    index = resolveCollision(index, word, false); // Use collision handling
    return index != -1; // Return true if word was found, false otherwise
}

// Print the contents of the hash table
void printTable() {
    cout << "Hash Table Contents:" << endl;
    cout << "-------------------" << endl;
    bool isEmpty = true; // To check if the table is empty

    for (int i = 0; i < TABLE_SIZE; i++) {
        if (hashTable[i].isOccupied) {
            cout << "Index " << i << ": " << hashTable[i].key << endl;
            isEmpty = false;
        }
    }

    if (isEmpty) {
        cout << "The hash table is empty." << endl;
    }
    cout << "-------------------" << endl;
}

// Example usage
int main() {
    insert("orange");
    insert("banana");
    insert("mango");
    insert("strawberry");
    insert("blueberry");
    insert("pineapple");
    insert("watermelon");
    insert("peach");
    insert("pear");

    // Print the hash table
    printTable();

    cout << "Search apple: " << (search("apple") ? "Found" : "Not Found") << endl;
    cout << "Search mango: " << (search("mango") ? "Found" : "Not Found") << endl;

    return 0;
}