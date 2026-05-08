#include "CTime.h"

CTime::CTime(int gio, int phut, int giay) {
    this->gio = gio;
    this->phut = phut;
    this->giay = giay;

    ChuanHoa();
}

void CTime::ChuanHoa() {
    int tongGiay =
        gio * 3600 +
        phut * 60 +
        giay;

    tongGiay %= 24 * 3600;

    if (tongGiay < 0)
        tongGiay += 24 * 3600;

    gio = tongGiay / 3600;
    tongGiay %= 3600;

    phut = tongGiay / 60;
    giay = tongGiay % 60;
}

// Cong them x giay
CTime CTime::operator+(int x) const {
    return CTime(gio, phut, giay + x);
}

// Tru x giay
CTime CTime::operator-(int x) const {
    return CTime(gio, phut, giay - x);
}

// ++t
CTime& CTime::operator++() {
    *this = *this + 1;
    return *this;
}

// t++
CTime CTime::operator++(int) {
    CTime temp = *this;
    ++(*this);
    return temp;
}

// --t
CTime& CTime::operator--() {
    *this = *this - 1;
    return *this;
}

// t--
CTime CTime::operator--(int) {
    CTime temp = *this;
    --(*this);
    return temp;
}

istream& operator>>(istream& in, CTime& t) {
    cout << "Nhap gio: ";
    in >> t.gio;

    cout << "Nhap phut: ";
    in >> t.phut;

    cout << "Nhap giay: ";
    in >> t.giay;

    t.ChuanHoa();

    return in;
}

ostream& operator<<(ostream& out, const CTime& t) {
    if (t.gio < 10) out << "0";
    out << t.gio << ":";

    if (t.phut < 10) out << "0";
    out << t.phut << ":";

    if (t.giay < 10) out << "0";
    out << t.giay;

    return out;
}