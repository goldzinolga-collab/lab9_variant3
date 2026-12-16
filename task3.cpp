#include <iostream>
#include <string>
#include <locale>

using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");

    string text;
    cout << "Введите текст: ";
    getline(cin, text);

    for (int i = 0; i < text.length(); i++) {
        if (text[i] == '.') {
            text[i] = ',';
        }
    }

    cout << "Измененный текст: " << text << endl;

    return 0;
}
