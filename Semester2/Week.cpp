#include<iostream>
using namespace std;

const int TABLE_SIZE = 10;
const int EMPTY = -1;
const int DELETED = -2;

class HashTable {
    int table[TABLE_SIZE];
public:
    HashTable() {
        for (int i = 0; i < TABLE_SIZE; i++)
            table[i] = EMPTY;
    }

    int hash(int key) {
        return key % TABLE_SIZE;
    }

    void insert(int key) {
        int idx = hash(key);
        int startIdx = idx;
        while (table[idx] != EMPTY && table[idx] != DELETED) {
            idx = (idx + 1) % TABLE_SIZE;
            if (idx == startIdx) {
                cout << "Hash table is full\n";
                return;
            }
        }
        table[idx] = key;
    }

    bool search(int key) {
        int idx = hash(key);
        int startIdx = idx;
        while (table[idx] != EMPTY) {
            if (table[idx] == key)
                return true;
            idx = (idx + 1) % TABLE_SIZE;
            if (idx == startIdx)
                break;
        }
        return false;
    }

    void remove(int key) {
        int idx = hash(key);
        int startIdx = idx;
        while (table[idx] != EMPTY) {
            if (table[idx] == key) {
                table[idx] = DELETED;
                cout << "Key " << key << " deleted.\n";
                return;
            }
            idx = (idx + 1) % TABLE_SIZE;
            if (idx == startIdx)
                break;
        }
        cout << "Key " << key << " not found.\n";
    }

    void display() {
        for (int i = 0; i < TABLE_SIZE; i++) {
            if (table[i] == EMPTY)
                cout << "EMPTY ";
            else if (table[i] == DELETED)
                cout << "DEL ";
            else
                cout << table[i] << " ";
        }
        cout << endl;
    }
};

int main() {
    HashTable ht;
    ht.insert(10);
    ht.insert(20);
    ht.insert(30);
    ht.insert(25);

    cout << "Hash Table: ";
    ht.display();

    ht.remove(20);
    cout << "After deleting 20: ";
    ht.display();

    ht.remove(99);

    return 0;
}