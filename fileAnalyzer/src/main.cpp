#include <iostream>
#include <string>
#include <fstream>
#include <sstream>
#include <map>

// Count number of lines in the file
int countLines(std::ifstream& file) {
    int lineCount = 0;
    std::string line;

    while (std::getline(file, line)) {
        lineCount++;
    }
    return lineCount;
}

// Count number of words in file
int countWords(std::ifstream& file) {
    int wordCount = 0;
    std::string line;

    while (std::getline(file, line)) {
        std::stringstream ss(line);
        std::string word;
        while (ss >> word) {
            wordCount++;
        }
    }
    return wordCount;
}

// Print word frequency
void printWordFrequency(std::ifstream& file, int limit = 10) {
    std::map<std::string, int> frequency;
    std::string line;

    while (std::getline(file, line)) {
        std::stringstream ss(line);
        std::string word;
        while (ss >> word) {
            frequency[word]++;
        }
    }

    int count = 0;
    for (const auto& pair : frequency) {
        if (count >= limit) break;
        std::cout << pair.first << " : " << pair.second << '\n';
        count++;
    }
}

int main() {
    std::string filename;
    std::cin >> filename;

    std::ifstream file1(filename);
    std::ifstream file2(filename);
    std::ifstream file3(filename);

    if (!file1 || !file2 || !file3) {
        std::cout << "Error: Could not open file\n";
        return 1;
    }

    std::cout << "Total Lines: " << countLines(file1) << '\n';
    std::cout << "Total Words: " << countWords(file2) << '\n';
    std::cout << "\nTop Words:\n";
    printWordFrequency(file3);

    return 0;
}
