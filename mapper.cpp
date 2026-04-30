#include <iostream>
#include <string>
#include <sstream>
#include <algorithm>
#include <cctype>

using namespace std;

// Clean word: keep alphanumerics, convert to lowercase
string clean_word(const string &w) {
    string out;
    out.reserve(w.size());
    for (char c : w) {
        if (isalnum(static_cast<unsigned char>(c))) {
            out += static_cast<char>(tolower(static_cast<unsigned char>(c)));
        } else {
            // treat punctuation as separator by replacing with space
            out += ' ';
        }
    }
    return out;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string line;
    while (getline(cin, line)) {
        // Clean the whole line, then split on whitespace
        string cleaned = clean_word(line);
        istringstream ss(cleaned);
        string word;
        while (ss >> word) {
            if (!word.empty()) cout << word << '\t' << 1 << '\n';
        }
    }
    return 0;
}
