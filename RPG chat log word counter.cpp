/*
    Robert Montgomery
    Word Frequency Counter
    Data Structures - STL Map Assignment
    Date: 6/12/26

    This program:
    1. Reads a line or paragraph of text.
    2. Counts how many times each word appears using std-map.
    3. Displays the words in alphabetical order.
    4. Finds and displays the most frequent "word's".
*/

#include <iostream>
#include <map>
#include <string>
#include <sstream>
#include <algorithm>

using namespace std;


// Converts a string to lowercase

string toLowerCase(string text)
{
    transform(text.begin(), text.end(), text.begin(), ::tolower);
    return text;
}

// Removes punctuation from a word

string cleanWord(string word)
{
    string cleaned = "";

    for (char ch : word)
    {
        if (isalnum(ch))
        {
            cleaned += tolower(ch);
        }
    }

    return cleaned;
}


// Counts word frequencies using a map

void countWords(const string& text, map<string, int>& wordCount)
{
    stringstream ss(text);
    string word;

    while (ss >> word)
    {
        word = cleanWord(word);

        if (!word.empty())
        {
            wordCount[word]++;
        }
    }
}


// Displays all words and their frequencies

void displayResults(const map<string, int>& wordCount)
{
    cout << "\n===== WORD FREQUENCIES =====\n";

    for (const auto& pair : wordCount)
    {
        cout << pair.first << " : " << pair.second << endl;
    }
}

// Displays the most frequent word(s)

void displayMostFrequent(const map<string, int>& wordCount)
{
    int maxFreq = 0;

    // Find highest frequency
    for (const auto& pair : wordCount)
    {
        if (pair.second > maxFreq)
        {
            maxFreq = pair.second;
        }
    }

    cout << "\n===== MOST FREQUENT WORD(S) =====\n";
    cout << "Frequency: " << maxFreq << endl;

    for (const auto& pair : wordCount)
    {
        if (pair.second == maxFreq)
        {
            cout << pair.first << endl;
        }
    }
}


// Main Program

int main()
{
    map<string, int> wordCount;
    string text;

    cout << "=====================================\n";
    cout << "      RPG Chat Word Counter\n";
    cout << "=====================================\n";

    cout << "\nEnter a sentence or paragraph:\n";
    getline(cin, text);

    countWords(text, wordCount);

    displayResults(wordCount);

    displayMostFrequent(wordCount);

    cout << "\nProgram Complete.\n";

    return 0;
}
