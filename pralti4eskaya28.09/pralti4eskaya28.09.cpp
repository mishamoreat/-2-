#include <iostream>
#include <locale.h>
#include <windows.h>
#include <random>

using namespace std;

int main() {

    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    setlocale(LC_ALL, "Russian");

    random_device rd;
    int x = rd() % 100;
    int vvod;

    cout << " Угадай число от 1 до 100 " << endl;

    while (true) {
        cin >> vvod;

        if (vvod < x) {
            cout << "больше" << endl;
        }
        else if (vvod > x) {
            cout << "меньше" << endl;
        }
        else {
            cout << "Красава угадал!";
            break;
        }
        return 0;
    }