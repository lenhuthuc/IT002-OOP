#include "corei3.h"

Ccorei3::Ccorei3() {
	loaiCPU = "corei3";
	DonGia = 100;
}

Ccorei3::~Ccorei3() {}

void Ccorei3::Nhap() {
	cout << "Ma CPU : ";
	cin >> maCPU;
}

double Ccorei3::getDonGia() {
	return DonGia;
}

string Ccorei3::getLoaiCPU() {
	return loaiCPU;
}