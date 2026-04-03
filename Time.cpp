#include <iostream>
#include "Time.h"
using namespace std;

void Time::Nhap() {
    // Nhập giờ
    while (true) {
        cout << "Nhap gio (0-23): ";
        cin >> iGio;

        if (cin.fail()) {
            cout << "Loi! Vui long nhap so.\n";
            cin.clear();
            cin.ignore(1000, '\n');
            continue;
        }

        if (iGio < 0 || iGio > 23) {
            cout << "Gio khong hop le! Nhap lai.\n";
            continue;
        }

        break;
    }

    // Nhập phút
    while (true) {
        cout << "Nhap phut (0-59): ";
        cin >> iPhut;

        if (cin.fail()) {
            cout << "Loi! Vui long nhap so.\n";
            cin.clear();
            cin.ignore(1000, '\n');
            continue;
        }

        if (iPhut < 0 || iPhut > 59) {
            cout << "Phut khong hop le! Nhap lai.\n";
            continue;
        }

        break;
    }

    // Nhập giây
    while (true) {
        cout << "Nhap giay (0-59): ";
        cin >> iGiay;

        if (cin.fail()) {
            cout << "Loi! Vui long nhap so.\n";
            cin.clear();
            cin.ignore(1000, '\n');
            continue;
        }

        if (iGiay < 0 || iGiay > 59) {
            cout << "Giay khong hop le! Nhap lai.\n";
            continue;
        }

        break;
    }
}



void Time::Xuat() {
    cout << (iGio < 10 ? "0" : "") << iGio << ":"
         << (iPhut < 10 ? "0" : "") << iPhut << ":"
         << (iGiay < 10 ? "0" : "") << iGiay;
}

void Time::TinhCongThemMotGiay() {
    iGiay++;

    if (iGiay == 60) {
        iGiay = 0;
        iPhut++;

        if (iPhut == 60) {
            iPhut = 0;
            iGio++;

            if (iGio == 24) {
                iGio = 0;
            }
        }
    }
}