#include <iostream>
#include <string>
using namespace std;

int main() {
    string text;
    int count = 0;

    cout << "Введите строку: ";
    getline(cin, text);

    for (int i = 0; i < text.length(); i++) {
        if (text[i] == 'n') {
            count++;
        }
    }

    cout << "Количество букв n: " << count;
    return 0;
}
