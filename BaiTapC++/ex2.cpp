#include <iostream>
#include <map>
#include <string>
#include <limits>
using namespace std;

int main() {
    map<string, double> scores;

    // Nh?p 5 h?c sinh
    for (int i = 0; i < 5; i++) {
        string id;
        double score;
        cout << "Nhap hoc sinh thu " << i + 1 << ":\n";
        cout << "  Ma hoc sinh: ";
        cin >> id;
        cout << "  Diem: ";
        cin >> score;
        scores[id] = score;
    }

    // Tính trung bình
    double sum = 0.0;
    for (const auto &p : scores) sum += p.second;
    double avg = sum / scores.size();

    cout << "\nDiem trung binh: " << avg << "\n";

    // Tìm di?m cao nh?t
    string bestId;
    double bestScore = -1e9;

    for (const auto &p : scores) {
        if (p.second > bestScore) {
            bestScore = p.second;
            bestId = p.first;
        }
    }

    cout << "Hoc sinh diem cao nhat: " << bestId << " - " << bestScore << "\n";
    return 0;
}

