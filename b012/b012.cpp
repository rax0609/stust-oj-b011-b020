#include <algorithm>
#include <cmath>
#include <iostream>

using namespace std;

long long isqrt_floor(long long x) {
    if (x <= 0) return 0;
    long long r = static_cast<long long>(sqrt(static_cast<long double>(x)));
    while ((r + 1) * (r + 1) <= x) ++r;
    while (r * r > x) --r;
    return r;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long a, b;
    while (cin >> a >> b) {
        if (a > b) swap(a, b);
        long long lo = max(1LL, a);
        long long ans = (b < lo) ? 0 : (isqrt_floor(b) - isqrt_floor(lo - 1));
        cout << ans << "\n";
    }
    return 0;
}
