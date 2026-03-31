#include <iostream>
#include <string>
#include <windows.h>
#include <locale>

using namespace std;

int main() {

    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    string text;

    cout << "Введите текст: ";
    getline(cin, text);

    for (char& c : text) {
        if (c == ' ') {
            c = '_';
        }
    }

    cout << text << endl;

    return 0;
}
