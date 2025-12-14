#include <iostream>
#include <vector>
using namespace std;

double calculateSum(const vector<double> &v) {
    double sum = 0.0;
    for (double x : v) sum += x;
    return sum;
}

double calculateAverage(const vector<double> &v) {
    if (v.empty()) return 0.0;
    return calculateSum(v) / v.size();
}

int main() {
    vector<double> nums(5);

    cout << "Nhap 5 so:\n";
    for (int i = 0; i < 5; i++) {
        cout << "So thu " << i + 1 << ": ";
        cin >> nums[i];
    }

    double sum = calculateSum(nums);
    double avg = calculateAverage(nums);

    cout << "\nTong = " << sum << "\n";
    cout << "Trung binh = " << avg << "\n";
    return 0;
}

