#include "DDR4.h"

CDDR4::CDDR4() {}
CDDR4::~CDDR4() {}

void CDDR4::Nhap() {
	cout << "\nDung Luong (GB) : ";
	cin >> DungLuong;
	DonGia = 200 * DungLuong;
	cout << "\nMa Ram 1 : ";
	string tmp;
	cin >> tmp;
	maRam.push_back(tmp);
	if (soLuong == 2) {
		DonGia *= 2;
		cout << "\nMa Ram 2 : ";
		cin >> tmp;
		maRam.push_back(tmp);
	}
}

double CDDR4::getDonGia() {
	return DonGia;
}