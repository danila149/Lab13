#include <iostream>
#include <string>
#include <sstream>
#include <cctype>
#include <windows.h>
#include <locale>

using namespace std;

int main() {

    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    string text;


    // Считываем всю строку
    cout << "Введите строку: ";
    getline(cin, text);

    stringstream ss(text);
    string word;
    string result;
    int сount = 0;

    while (ss >> word) {  // автоматически пропускает пробелы
        int len = word.length();

        // Проверяем нечетная ли длина слова
        if (len % 2 == 1) {
            // удаляем средний символ
            int index = len / 2;  // целочисленное деление 
            word.erase(index, 1);
            сount++;
        }

        // Добавляем слово к результату
        if (!result.empty()) {
            result += " ";
        }
        result += word;
    }

    // Выводим результат
    cout << "\nРезультат: " << result << endl;
    cout << "Количество удаленных слов: " << сount << endl;

    return 0;
}