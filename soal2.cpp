#include <iostream>
#include <stack>
#include <string>
using namespace std;

int main() {
    string kalimat;
    stack<char> s;

    cout << "Masukkan kalimat: ";
    getline(cin, kalimat);

    // Masukkan tiap karakter ke stack
    for (char c : kalimat) {
        s.push(c);
    }

    // Pop semua karakter untuk menghasilkan kalimat terbalik
    cout << "Hasil terbalik: ";
    while (!s.empty()) {
        cout << s.top();
        s.pop();
    }

    cout << endl;
    return 0;
}
