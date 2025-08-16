#include <iostream>
using namespace std;

const int TABLE_SIZE = 10;
const int TOMBSTONE = -1;

class HashTable {
private:
    int table[TABLE_SIZE];
    int hash(int key) { return key % TABLE_SIZE; }

public:
    HashTable() { for (int i = 0; i < TABLE_SIZE; i++) table[i] = -2; }

    void insert(int key) {
        int index = hash(key);
        while (table[index] != -2 && table[index] != TOMBSTONE) {
            index = (index + 1) % TABLE_SIZE;
        }
        table[index] = key;
    }

    void deleteKey(int key) {
        int index = hash(key);
        while (table[index] != -2) {
            if (table[index] == key) {
                table[index] = TOMBSTONE;
                int nextIndex = (index + 1) % TABLE_SIZE;
                while (table[nextIndex] != -2 && table[nextIndex] != TOMBSTONE) {
                    if (hash(table[nextIndex]) <= index) {
                        table[index] = table[nextIndex];
                        table[nextIndex] = TOMBSTONE;
                        index = nextIndex;
                    } else break;
                    nextIndex = (nextIndex + 1) % TABLE_SIZE;
                }
                return;
            }
            index = (index + 1) % TABLE_SIZE;
        }
    }

    void display() {
        for (int i = 0; i < TABLE_SIZE; i++)
            cout << "Index " << i << ": " << (table[i] == -2 ? "[EMPTY]" : table[i] == TOMBSTONE ? "[TOMBSTONE]" : to_string(table[i])) << endl;
    }
};

int main() {
    HashTable ht;
    ht.insert(5); ht.insert(15); ht.insert(25);
    ht.display();
    ht.deleteKey(15);
    ht.display();
    return 0;
}