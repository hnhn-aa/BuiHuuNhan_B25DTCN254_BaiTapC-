#include <iostream>
#include <vector>
#include <string>
using namespace std;

struct Contact {
    string name;
    string phone;
};

// Hàm ki?m tra name có ch?a keyword (don gi?n, phân bi?t hoa/thu?ng)
bool containsKeyword(const string &name, const string &keyword) {
    return name.find(keyword) != string::npos;
}

int main() {
    const int N = 10;
    vector<Contact> contacts;
    contacts.reserve(N);

    // Nh?p 10 liên l?c
    for (int i = 0; i < N; i++) {
        Contact c;
        cout << "Nhap lien lac thu " << i + 1 << ":\n";
        cout << "  Ten: ";
        getline(cin, c.name);
        cout << "  SDT: ";
        getline(cin, c.phone);
        contacts.push_back(c);
    }

    // In danh b?
    cout << "\n=== DANH BA ===\n";
    for (const auto &c : contacts) {
        cout << "Ten: " << c.name << " | SDT: " << c.phone << "\n";
    }

    // Tìm theo t? khóa
    string keyword;
    cout << "\nNhap tu khoa can tim trong ten: ";
    getline(cin, keyword);

    cout << "\n=== KET QUA TIM KIEM ===\n";
    bool found = false;
    for (const auto &c : contacts) {
        if (containsKeyword(c.name, keyword)) {
            cout << "Ten: " << c.name << " | SDT: " << c.phone << "\n";
            found = true;
        }
    }
    if (!found) cout << "Khong tim thay lien lac phu hop.\n";

    return 0;
}

