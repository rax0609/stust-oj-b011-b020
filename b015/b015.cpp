#include <iostream>
#include <string>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string hexColor;
    while (cin >> hexColor) {
        if (!hexColor.empty() && hexColor[0] == '#') {
            hexColor = hexColor.substr(1);
        }
        if (hexColor.size() >= 6) {
            int r = stoi(hexColor.substr(0, 2), nullptr, 16);
            int g = stoi(hexColor.substr(2, 2), nullptr, 16);
            int b = stoi(hexColor.substr(4, 2), nullptr, 16);
            cout << r << " " << g << " " << b << "\n";
        }
    }
    return 0;
}
