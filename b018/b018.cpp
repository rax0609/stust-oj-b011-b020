#include <bitset>
#include <iostream>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    while (cin >> n) {
        cout << bitset<8>(static_cast<unsigned char>(n)) << "\n";
    }
    return 0;
}
