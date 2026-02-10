#include <algorithm>
#include <fstream>
#include <iostream>
#include <map>
#include <sstream>
#include <string>
#include <vector>

using namespace std;

// Count number of lines in a file
int lineCount(const string& filename)
{
    ifstream file(filename);
    if (!file.is_open()) {
        cout << "Error opening file\n";
        return -1;
    }

    int count = 0;
    string line;

    while (getline(file, line)) {
        count++;
    }

    return count;
}

// Count number of words in a file
int wordCount(const string& filename)
{
    ifstream file(filename);
    if (!file.is_open()) {
        cout << "Error opening file\n";
        return -1;
    }

    int count = 0;
    string line;

    while (getline(file, line)) {
        stringstream ss(line);
        string word;
        while (ss >> word) {
            count++;
        }
    }

    return count;
}

// Print top N most frequent words
int wordFrequency(const string& filename, int limit = 10)
{
    ifstream file(filename);
    if (!file.is_open()) {
        cout << "Error opening file\n";
        return -1;
    }

    map<string, int> frequency;
    string line;

    while (getline(file, line)) {
        stringstream ss(line);
        string word;
        while (ss >> word) {
            frequency[word]++;
        }
    }

    vector<pair<string, int>> words(frequency.begin(), frequency.end());

    sort(words.begin(), words.end(),
         [](const auto& a, const auto& b) {
             return a.second > b.second;
         });

    cout << "\nTop " << limit << " Words:\n";

    for (size_t i = 0; i < words.size() && i < limit; i++) {
        cout << words[i].first << " : " << words[i].second << '\n';
    }

    return 0;
}

int main(int argc,char* argv[] )
{
    string filename;
    filename= argv[1];

    cout << "Total Lines : " << lineCount(filename) << '\n';
    cout << "Total Words : " << wordCount(filename) << '\n';

    wordFrequency(filename);

    return 0;
}
