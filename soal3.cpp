#include <iostream>
#include <stack>
#include <string>
using namespace std;

int main() {
    string kalimat;
    cout << "Masukkan kalimat: ";
    getline(cin, kalimat);

    stack<char> s;

    // Masukkan semua karakter ke dalam stack
    for (char c : kalimat) {
        s.push(c);
    }

    // Pop semua karakter untuk menghasilkan kalimat terbalik
    cout << "Kalimat terbalik: ";
    while (!s.empty()) {
        cout << s.top();
        s.pop();
    }

    cout << endl;
    return 0;
}
