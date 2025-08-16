#include <iostream>
#include <map>
#include <string> 

using namespace std;

int main() {
    map<string, double> studentGrades; 

    // Task 1: Add students with their grades
    studentGrades["Dara"] = 85.5;  
    studentGrades["Sokha"] = 92.0; 
    studentGrades["Bopha"] = 78.5; 

    // Task 2: Update Dara's grade to 88.5
    studentGrades["Dara"] = 88.5;

    // Task 3: Print all students and their grades
    cout << "--- Student Grades ---" << endl;
    for (const auto& pair : studentGrades) { 
        cout << pair.first << ": " << pair.second << endl; 
    }
    cout << endl;

    // Task 4: Check if student "Thida" exists
    string studentToFind = "Thida";
    if (studentGrades.count(studentToFind)) {
        cout << studentToFind << " exists in the map." << endl;
    } else {
        cout << studentToFind << " does NOT exist in the map." << endl;
    }
    cout << endl;

    return 0;
}