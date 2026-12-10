#include <algorithm>
#include <iostream>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long a, b, c;
    while (cin >> a >> b >> c) {
        long long sides[3] = {a, b, c};
        sort(sides, sides + 3);
        if (sides[0] > 0 && sides[0] + sides[1] > sides[2]) {
            cout << "可以\n";
        } else {
            cout << "不可以\n";
        }
    }
    return 0;
}
