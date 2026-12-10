#include <algorithm>
#include <iostream>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long a, b, c;
    while (cin >> a >> b >> c) {
        long long s[3] = {a, b, c};
        sort(s, s + 3);
        if (s[0] <= 0 || s[0] + s[1] <= s[2]) {
            cout << "不成立！\n";
        } else {
            long long lhs = s[0] * s[0] + s[1] * s[1];
            long long rhs = s[2] * s[2];
            if (lhs == rhs) {
                cout << "直角三角形\n";
            } else if (lhs > rhs) {
                cout << "銳角三角形\n";
            } else {
                cout << "鈍角三角形\n";
            }
        }
    }
    return 0;
}
