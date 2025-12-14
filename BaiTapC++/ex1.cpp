#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

struct Student {
    string name;
    int age;
    double gpa;
};

int main() {
    const int N = 5;
    Student students[N];

    // Nh?p
    for (int i = 0; i < N; i++) {
        cout << "Nhap sinh vien thu " << i + 1 << ":\n";
        cout << "  Ten: ";
        getline(cin, students[i].name);

        cout << "  Tuoi: ";
        cin >> students[i].age;

        cout << "  GPA: ";
        cin >> students[i].gpa;
        cin.ignore(); // b? '\n' sau khi nh?p s?
    }

    // In danh sách
    cout << "\n=== DANH SACH SINH VIEN ===\n";
    cout << left << setw(25) << "Ten" << setw(10) << "Tuoi" << "GPA\n";
    for (int i = 0; i < N; i++) {
        cout << left << setw(25) << students[i].name
             << setw(10) << students[i].age
             << fixed << setprecision(2) << students[i].gpa << "\n";
    }

    // Tìm GPA cao nh?t
    int bestIdx = 0;
    for (int i = 1; i < N; i++) {
        if (students[i].gpa > students[bestIdx].gpa) bestIdx = i;
    }

    cout << "\n=== SINH VIEN CO GPA CAO NHAT ===\n";
    cout << "Ten: " << students[bestIdx].name
         << ", Tuoi: " << students[bestIdx].age
         << ", GPA: " << fixed << setprecision(2) << students[bestIdx].gpa << "\n";

    return 0;
}

