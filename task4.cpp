#include <iostream>
#include <string>
#include <windows.h>

using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    string title, author;

    cout << "Введите название книги: ";
    getline(cin, title);

    cout << "Введите автора: ";
    getline(cin, author);

    string result = title + " - " + author;

    cout << "Результат: " << result << endl;
    system("pause");
    return 0;
}
