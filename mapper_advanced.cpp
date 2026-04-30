#include <iostream>
#include <string>
#include <sstream>
#include <algorithm>
#include <cctype>

using namespace std;

string cleanWord(const string &word) {
    string cleaned;
    cleaned.reserve(word.size());
    for (char c : word) {
        if (isalpha(static_cast<unsigned char>(c)) || isdigit(static_cast<unsigned char>(c))) {
            cleaned += static_cast<char>(tolower(static_cast<unsigned char>(c)));
        }
        // else drop punctuation
    }
    return cleaned;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string line;
    while (getline(cin, line)) {
        istringstream ss(line);
        string token;
        while (ss >> token) {
            string cleaned = cleanWord(token);
            if (!cleaned.empty()) cout << cleaned << '\t' << 1 << '\n';
        }
    }
    return 0;
}
