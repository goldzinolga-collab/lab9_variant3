#include <iostream>
#include <locale>

using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");

    char symbol;
    cout << "Введите символ: ";
    cin >> symbol;

    if (symbol == 'B' || symbol == 'b') {
        cout << "Да, символ равен B или b." << endl;
    } else {
        cout << "Нет, символ НЕ равен B или b." << endl;
    }

    return 0;
}
