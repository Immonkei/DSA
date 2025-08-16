#include <iostream>
#include <unordered_map>
#include <vector>    
#include <numeric>   
#include <string>    

using namespace std;

int main() {
    unordered_map<string, vector<int>> studentScores;

    // Task 1: Add test scores for each student
    studentScores["Dara"] = {85, 90, 88}; 
    studentScores["Sokha"] = {92, 95, 89}; 

    // Task 2: Calculate and print average score for each student
    cout << "--- Average Scores ---" << endl;
    for (const auto& pair : studentScores) { 
        double sum = 0;
        for (int score : pair.second) { 
            sum += score;
        }
        double average = sum / pair.second.size(); 
        cout << pair.first << ": " << average << endl;
    }
    cout << endl;

    // Task 3: Add a new score 93 for Dara
    if (studentScores.count("Dara")) { 
        studentScores["Dara"].push_back(93); 
        cout << "Added 93 to Dara's scores." << endl << endl;
    }

    // Task 4: Print number of scores for each student
    cout << "--- Number of Scores ---" << endl;
    for (const auto& pair : studentScores) { 
        cout << pair.first << ": " << pair.second.size() << " scores" << endl; 
    }
    cout << endl;

    return 0;
}