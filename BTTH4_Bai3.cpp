#include <iostream>
#include <windows.h>
#include "CTime.h"

using namespace std;

int main() {
    CTime t;

    cout << "Nhap thoi gian:\n";
    cin >> t;

    cout << "\nThoi gian hien tai: " << t;

    cout << "\n\nSau khi cong 500 giay: ";
    cout << t + 500;

    cout << "\nSau khi tru 100 giay: ";
    cout << t - 100;

    cout << "\n\n++t = ";
    cout << ++t;

    cout << "\n--t = ";
    cout << --t;

    // Dong ho goc phai man hinh
    cout << "\n\nDong ho dang chay:\n";

    while (true) {
        COORD pos;
        pos.X = 60;
        pos.Y = 2;

        SetConsoleCursorPosition(
            GetStdHandle(STD_OUTPUT_HANDLE),
            pos
        );

        cout << t;

        Sleep(1000);

        ++t;
    }

    return 0;
}