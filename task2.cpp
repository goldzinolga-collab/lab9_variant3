#include <iostream>
#include <string>
#include <locale>

using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");

    string text;
    cout << "Введите строку: ";
    getline(cin, text);

    int count = 0;

    for (int i = 0; i < text.length(); i++) {
        if (text[i] >= 'A' && text[i] <= 'Z') {
            count++;
        }
    }

    cout << "Количество заглавных латинских букв: " << count << endl;

    return 0;
}
