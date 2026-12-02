#include <iostream>
#include <fstream>
#include <string>

using namespace std;

// Виведення вмісту текстового файлу на екран
void PrintTXT(const char* fname)
{
    ifstream fin(fname);          // відкрили файл для зчитування
    string s;                     // прочитаний рядок
    while (getline(fin, s))       // поки можна прочитати рядок
        cout << s << endl;
    cout << endl;
}

// Пошук у файлі трьох знаків оклику поспіль.
// Повертає true, якщо така група знайдена, інакше false.
bool HasThreeExclamations(const char* fname)
{
    ifstream fin(fname);          // відкрили файл для зчитування
    string s;                     // прочитаний рядок
    while (getline(fin, s))       // поки можна прочитати рядок
    {
        int k = 0;                // довжина поточної послідовності знаків "!"
        for (unsigned i = 0; i < s.length(); i++)
        {
            if (s[i] == '!')
                k++;              // продовжуємо послідовність
            else
                k = 0;            // послідовність перервалась
            if (k == 3)           // знайшли три "!" поспіль
                return true;
        }
    }
    return false;                 // у жодному рядку групи немає
}

int main()
{
    char fname[100];              // ім'я існуючого текстового файлу
    cout << "enter file name: ";
    cin >> fname;

    ifstream check(fname);        // перевірка, чи файл існує
    if (!check)
    {
        cout << "file not found" << endl;
        return 1;
    }
    check.close();

    cout << "File content:" << endl;
    PrintTXT(fname);

    if (HasThreeExclamations(fname))
        cout << "Group of three '!' in a row: FOUND" << endl;
    else
        cout << "Group of three '!' in a row: NOT FOUND" << endl;

    return 0;
}
