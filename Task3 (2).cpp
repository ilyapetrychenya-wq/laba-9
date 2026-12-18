#include <iostream>
#include <string>
using namespace std;

int main() {
    string text;
    cout << "Введите строку: ";
    getline(cin, text);

    cout << "Символы с чётными индексами: ";
    for (int i = 0; i < text.length(); i++) {
        if (i % 2 == 0) {
            cout << text[i];
        }
    }
    return 0;
}
