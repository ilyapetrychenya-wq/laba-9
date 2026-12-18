#include <iostream>
#include <string>
using namespace std;

int main() {
    string city;
    int spaces = 0;

    cout << "Введите название города: ";
    getline(cin, city);

    for (char symbol : city) {
        if (symbol == ' ') {
            spaces++;
        }
    }

    cout << "Количество пробелов: " << spaces;
    return 0;
}
