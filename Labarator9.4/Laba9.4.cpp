#include <iostream>
#include <cstring>
#include <string>
#include <clocale>
#include <windows.h>
using namespace std;

int main() {
    setlocale(LC_ALL, "ru_RU.UTF-8");
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    const int MAX_WORDS = 20;
    const int WORD_LEN = 11;

    char cWords[MAX_WORDS][WORD_LEN];
    string cppWords[MAX_WORDS];
    int n;

    cout << "Введите количество слов (не более 20): ";
    cin >> n;

    if (n > MAX_WORDS || n <= 0) {
        cout << "Некорректное количество слов.\n";
        return 1;
    }

    cout << "Введите " << n << " слов (макс. 10 символов):\n";

    for (int i = 0; i < n; i++) {
        cout << "Слово " << i << ": ";
        if (i == 0) cin.ignore();

        getline(cin, cppWords[i]);

        if (cppWords[i].length() >= WORD_LEN) {
            strncpy_s(cWords[i], cppWords[i].c_str(), WORD_LEN - 1);
            cWords[i][WORD_LEN - 1] = '\0';
        }
        else {
            strcpy_s(cWords[i], cppWords[i].c_str());
        }
    }

    cout << "\n=== C-строки (чётные индексы) ===\n";
    for (int i = 0; i < n; i += 2) {
        if (strlen(cWords[i]) > 0)
            cout << "  cWords[" << i << "] = " << cWords[i] << endl;
    }

    cout << "\n=== C++ строки (чётные индексы) ===\n";
    for (int i = 0; i < n; i += 2) {
        if (!cppWords[i].empty())
            cout << "  cppWords[" << i << "] = " << cppWords[i] << endl;
    }

    return 0;
}