#include "Ngay.h"
#include <iostream>
using namespace std;

void CNgay::Nhap() {
	cout << "Nhap ngay : ";
	cin >> ngay;
	cout << "Nhap Thang : ";
	cin >> thang;
	cout << "Nhap Nam : ";
	cin >> nam;
	cout << endl;
}

void CNgay::Xuat() {
	cout << "Ngay : " << ngay << "/" << thang << "/" << nam << endl;
}

bool CNgay::KiemTraNamNhuan() {
	if (nam % 400 == 0 || (nam % 4 == 0 && nam % 100 != 0))
		return true;
	return false;
}

CNgay CNgay::NgayHomSau() {
	int NgayToiDa = NgayTrongThang[thang - 1];
	if (thang == 2 && KiemTraNamNhuan()) NgayToiDa = 29;
	ngay++;
	if (ngay > NgayToiDa) {
		ngay = 1;
		thang++;
		if (thang > 12) {
			thang = 1;
			nam++;
		}
	}
	return *this;
}

int CNgay::NgayTrongThang[12] = { 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };
