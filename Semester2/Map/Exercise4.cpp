#include <iostream>
#include <unordered_map>
#include <string>
#include <sstream>   
#include <algorithm> 

using namespace std;

int main() { // 
    string text = "the quick brown fox jumps over the lazy dog the fox"; 
    unordered_map<string, int> wordFreq; 
    // Task 1: Count frequency of each word
    stringstream ss(text); 
    string word;
    while (ss >> word) { 
        // Convert word to lowercase to ensure "The" and "the" are counted as the same word
        transform(word.begin(), word.end(), word.begin(), ::tolower);
        wordFreq[word]++;
    }

    cout << "--- Word Frequencies ---" << endl;
    for (const auto& pair : wordFreq) {
        cout << pair.first << ": " << pair.second << endl;
    }
    cout << endl;

    // Task 2: Print words that appear more than once
    cout << "--- Words appearing more than once ---" << endl;
    for (const auto& pair : wordFreq) {
        if (pair.second > 1) { 
            cout << pair.first << ": " << pair.second << endl;
        }
    }
    cout << endl;

    // Task 3: Find the word with highest frequency
    if (wordFreq.empty()) {
        cout << "No words to analyze for highest frequency." << endl;
    } else {
        string highestFreqWord;
        int maxFreq = 0;

        for (const auto& pair : wordFreq) {
            if (pair.second > maxFreq) { 
                maxFreq = pair.second;   
                highestFreqWord = pair.first; 
            }
        }
        cout << "Word with highest frequency: '" << highestFreqWord << "' (" << maxFreq << " times)" << endl;
    }
    cout << endl;

    return 0; 
}