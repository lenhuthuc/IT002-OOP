#include "DDR3.h"

CDDR3::CDDR3() {}
CDDR3::~CDDR3() {}

void CDDR3::Nhap() {
	cout << "\nDung Luong (GB) : ";
	cin >> DungLuong;
	DonGia = 100 * DungLuong;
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

double CDDR3::getDonGia() {
	return DonGia;
}