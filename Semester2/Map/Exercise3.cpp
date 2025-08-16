#include <iostream>
#include <map>         
#include <unordered_map> 
#include <string>

using namespace std;

// Task 1: Decide which map type to use and declare it
// Choosing map for alphabetical sorting of contacts
map<string, string> phoneDirectory; 
// Task 2: Implement these functions

// Adds a new contact or updates an existing one 
void addContact(const string& name, const string& number) {
    phoneDirectory[name] = number;
    cout << "Contact '" << name << "' added/updated." << endl;
}

// Deletes a contact if it exists 
void deleteContact(const string& name) {
    if (phoneDirectory.erase(name)) { 
        cout << "Contact '" << name << "' deleted." << endl;
    } else {
        cout << "Contact '" << name << "' not found." << endl;
    }
}

// Searches for a contact and prints its details 
void searchContact(const string& name) {
    auto it = phoneDirectory.find(name);
    if (it != phoneDirectory.end()) {
        cout << "Found contact: " << it->first << " - " << it->second << endl;
    } else {
        cout << "Contact '" << name << "' not found." << endl;
    }
}

// Displays all contacts in the directory 
void displayAllContacts() {
    cout << "--- All Contacts ---" << endl;
    if (phoneDirectory.empty()) {
        cout << "Directory is empty." << endl;
        return;
    }
    for (const auto& pair : phoneDirectory) { 
        cout << pair.first << ": " << pair.second << endl;
    }
    cout << endl;
}

int main() {
    // Task 3: Test your implementation with these operations:

    // 1. Add contacts
    addContact("Dara", "012345678");   
    addContact("Bopha", "023456789");  
    addContact("Sokha", "034567890");  
    displayAllContacts();

    // 2. Search for "Dara"
    searchContact("Dara");
    searchContact("Thida"); 
    cout << endl;

    // 3. Update Bopha's number to "098765432"
    addContact("Bopha", "098765432"); 
    displayAllContacts();

    // 4. Delete Sokha's contact
    deleteContact("Sokha");
    deleteContact("Kosal"); 


    // 5. Display all contacts (done after each modification for verification)
    displayAllContacts();

    return 0; // 
}