#include <iostream>
#include "Time.h"
using namespace std;

int main() {
    Time t;

    cout << "Nhap thoi gian:\n";
    t.Nhap();

    cout << "Thoi gian ban dau: ";
    t.Xuat();

    t.TinhCongThemMotGiay();

    cout << "\nSau khi cong 1 giay: ";
    t.Xuat();

    return 0;
}