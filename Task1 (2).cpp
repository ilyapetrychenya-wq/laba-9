#include <iostream>
using namespace std;

int main() {
    char symbol;
    cout << "Введите символ: ";
    cin >> symbol;

    if (symbol == 'N' || symbol == 'S') {
        cout << "Символ равен N или S";
    }
    else {
        cout << "Символ не равен N и S";
    }
    return 0;
}
