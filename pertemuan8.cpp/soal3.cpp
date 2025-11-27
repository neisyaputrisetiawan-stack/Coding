#include <iostream>
#include <stack>
#include <string>

using namespace std;

bool isValidPair(char open, char close) {
    return (open == '(' && close == ')') ||
           (open == '{' && close == '}') ||
           (open == '[' && close == ']');
}

bool cekValiditasKurung(const string& ekspresi) {
    stack<char> s;
    for (char c : ekspresi) {
        if (c == '(' || c == '{' || c == '[') {
            s.push(c);
        } else if (c == ')' || c == '}' || c == ']') {
            if (s.empty() || !isValidPair(s.top(), c)) {
                return false;
            }
            s.pop();
        }
    }
    return s.empty();
}

int main() {
    string ekspresi;

    cout << "Masukkan ekspresi matematika: ";
    getline(cin, ekspresi);

    if (cekValiditasKurung(ekspresi)) {
        cout << "Valid\n";
    } else {
        cout << "Tidak Valid\n";
    }

    return 0;
}