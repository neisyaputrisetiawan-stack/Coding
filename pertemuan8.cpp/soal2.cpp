#include <iostream>
#include <stack>
#include <string>

using namespace std;

int main() {
    stack<char> s;
    string kalimat;

    cout << "Masukkan kalimat: ";
    getline(cin, kalimat);

    for (char c : kalimat) {
        s.push(c);
    }

    cout << "Kalimat terbalik: ";
    while (!s.empty()) {
        cout << s.top();
        s.pop();
    }
    cout << endl;

    return 0;
}