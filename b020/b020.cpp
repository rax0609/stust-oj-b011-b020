#include <iomanip>
#include <iostream>
#include <string>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    double heightCm, weightKg;
    while (cin >> heightCm >> weightKg) {
        double heightM = heightCm / 100.0;
        double bmi = weightKg / (heightM * heightM);

        string label;
        if (bmi < 18.5) {
            label = "體重過輕";
        } else if (bmi < 24.0) {
            label = "正常範圍";
        } else if (bmi < 27.0) {
            label = "異常範圍:過重";
        } else if (bmi < 30.0) {
            label = "異常範圍:輕度肥胖";
        } else if (bmi < 35.0) {
            label = "異常範圍:中度肥胖";
        } else {
            label = "異常範圍:重度肥胖";
        }

        cout << fixed << setprecision(1) << bmi << " " << label << "\n";
    }
    return 0;
}
