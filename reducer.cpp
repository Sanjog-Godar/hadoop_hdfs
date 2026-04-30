#include <iostream>
#include <string>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string line;
    string currentWord = "";
    string word;
    int count = 0;
    int totalCount = 0;

    while (getline(cin, line)) {
        if (line.empty()) continue;
        size_t tabPos = line.find('\t');
        if (tabPos == string::npos) continue; // skip malformed lines

        word = line.substr(0, tabPos);
        try {
            count = stoi(line.substr(tabPos + 1));
        } catch (...) {
            continue; // skip if count not integer
        }

        if (word == currentWord) {
            totalCount += count;
        } else {
            if (!currentWord.empty()) {
                cout << currentWord << '\t' << totalCount << '\n';
            }
            currentWord = word;
            totalCount = count;
        }
    }

    if (!currentWord.empty()) {
        cout << currentWord << '\t' << totalCount << '\n';
    }

    return 0;
}
