#include <iostream>
#include <string>
using namespace std;

class LinearProbingHashTable {
private:
    static const int TABLE_SIZE = 200;
    static const int P = 31; // Prime number for hashing
    string* table; // Dynamic array for hash table
    bool* occupied; // Tracks occupied slots
    int numElements; // Tracks number of elements

    // Polynomial rolling hash function
    int hashFunction(const string& key) {
        long long hash = 0;
        long long power = 1;

        for (char ch : key) {
            hash = (hash + (tolower(ch) - 'a' + 1) * power) % TABLE_SIZE;
            power = (power * P) % TABLE_SIZE;
        }
        return (hash < 0) ? (hash + TABLE_SIZE) : hash; // Ensure non-negative
    }

public:
    LinearProbingHashTable() : numElements(0) {
        table = new string[TABLE_SIZE];
        occupied = new bool[TABLE_SIZE]();
    }

    ~LinearProbingHashTable() {
        delete[] table;
        delete[] occupied;
    }

    // Validate input key
    bool isValidKey(const string& key) {
        if (key.empty()) {
            cout << "Error: Empty key is not allowed\n";
            return false;
        }
        for (char ch : key) {
            if (!isalpha(ch)) {
                cout << "Error: Key must contain only alphabetic characters\n";
                return false;
            }
        }
        return true;
    }

    // Check for collision
    bool hasCollision(const string& key) {
        if (!isValidKey(key)) return false;
        int index = hashFunction(key);
        return occupied[index];
    }

    // Insert key with linear probing
    bool insert(const string& key) {
        if (!isValidKey(key)) return false;
        if (numElements >= TABLE_SIZE) {
            cout << "Error: Hash table is full\n";
            return false;
        }

        int index = hashFunction(key);
        int startIndex = index;

        while (occupied[index]) {
            if (table[index] == key) {
                cout << "Warning: Duplicate key '" << key << "' ignored\n";
                return false;
            }
            index = (index + 1) % TABLE_SIZE;
            if (index == startIndex) {
                cout << "Error: No empty slot found for '" << key << "'\n";
                return false;
            }
        }

        table[index] = key;
        occupied[index] = true;
        numElements++;
        return true;
    }

    // Delete key using linear probing
    bool remove(const string& key) {
        if (!isValidKey(key)) return false;

        int index = hashFunction(key);
        int startIndex = index;

        while (occupied[index]) {
            if (table[index] == key) {
                occupied[index] = false;
                table[index].clear(); // Clear the string
                numElements--;
                return true;
            }
            index = (index + 1) % TABLE_SIZE;
            if (index == startIndex) break;
        }

        cout << "Error: Key '" << key << "' not found\n";
        return false;
    }

    // Search key using linear probing
    bool search(const string& key) {
        if (!isValidKey(key)) return false;

        int index = hashFunction(key);
        int startIndex = index;

        while (occupied[index]) {
            if (table[index] == key) return true;
            index = (index + 1) % TABLE_SIZE;
            if (index == startIndex) break;
        }
        return false;
    }

    // Display hash table contents
    void display() {
        cout << "\nHash Table Contents:\n";
        for (int i = 0; i < TABLE_SIZE; i++) {
            if (occupied[i]) {
                cout << "Slot " << i << ": " << table[i] << "\n";
            }
        }
        cout << "Total elements: " << numElements << "\n";
    }

    // Get load factor
    double getLoadFactor() {
        return static_cast<double>(numElements) / TABLE_SIZE;
    }
};

int main() {
    LinearProbingHashTable ht;
    string words[] = {"hello", "world", "apple", "hash", "table", "data", "structure", "test"};
    int numWords = sizeof(words) / sizeof(words[0]);
    int collisionCount = 0;

    // Insert words and track collisions
    for (int i = 0; i < numWords; ++i) {
        if (ht.hasCollision(words[i])) {
            cout << "Collision detected for: " << words[i] << endl;
            collisionCount++;
        }
        ht.insert(words[i]);
    }

    cout << "\nTotal collisions: " << collisionCount << endl;
    cout << "Load factor: " << ht.getLoadFactor() << endl;
    ht.display();

    // Search tests
    cout << "\nSearch results:\n";
    cout << "hello: " << (ht.search("hello") ? "Found" : "Not Found") << endl;
    cout << "world: " << (ht.search("world") ? "Found" : "Not Found") << endl;
    cout << "unknown: " << (ht.search("unknown") ? "Found" : "Not Found") << endl;

    // Delete tests
    cout << "\nDeleting keys:\n";
    ht.remove("world");
    ht.remove("hello");
    ht.display();

    // // Test invalid inputs
    // cout << "\nTesting invalid inputs:\n";
    // ht.insert(""); // Empty string
    // ht.insert("123"); // Non-alphabetic
    // ht.remove(""); // Empty string

    return 0;
}