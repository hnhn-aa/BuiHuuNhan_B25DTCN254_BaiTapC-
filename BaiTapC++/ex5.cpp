#include <iostream>
#include <map>
#include <string>
using namespace std;

void addProduct(map<string, string> &products, const string &code, const string &name) {
    products[code] = name;
}

string getProductName(const map<string, string> &products, const string &code) {
    auto it = products.find(code);
    if (it == products.end()) return ""; // không tìm th?y
    return it->second;
}

int main() {
    map<string, string> products;

    // Nh?p 5 s?n ph?m
    for (int i = 0; i < 5; i++) {
        string code, name;
        cout << "Nhap san pham thu " << i + 1 << ":\n";
        cout << "  Ma san pham: ";
        cin >> code;
        cin.ignore();
        cout << "  Ten san pham: ";
        getline(cin, name);

        addProduct(products, code, name);
    }

    // Tìm ki?m
    string codeSearch;
    cout << "\nNhap ma san pham can tim: ";
    cin >> codeSearch;

    string name = getProductName(products, codeSearch);
    if (name.empty()) {
        cout << "Khong tim thay san pham!\n";
    } else {
        cout << "Ten san pham: " << name << "\n";
    }

    return 0;
}

