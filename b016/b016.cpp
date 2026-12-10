#include <iostream>
#include <string>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string line;
    while (getline(cin, line)) {
        if (!line.empty() && line.back() == '\r') {
            line.pop_back();
        }
        for (char &c : line) {
            if (c >= 'A' && c <= 'Z') {
                c = static_cast<char>('A' + (c - 'A' + 13) % 26);
            } else if (c >= 'a' && c <= 'z') {
                c = static_cast<char>('a' + (c - 'a' + 13) % 26);
            }
        }
        cout << line << "\n";
    }
    return 0;
}
