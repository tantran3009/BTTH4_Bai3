#pragma once
#include <iostream>
using namespace std;

class CTime {
private:
    int gio;
    int phut;
    int giay;

    void ChuanHoa();

public:
    CTime(int gio = 0, int phut = 0, int giay = 0);

    // Cong tru so giay
    CTime operator+(int x) const;
    CTime operator-(int x) const;

    // ++ -- tang giam 1 giay
    CTime& operator++();      // ++t
    CTime operator++(int);    // t++

    CTime& operator--();      // --t
    CTime operator--(int);    // t--

    friend istream& operator>>(istream& in, CTime& t);
    friend ostream& operator<<(ostream& out, const CTime& t);
};