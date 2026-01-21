#include "corei5.h"

Ccorei5::Ccorei5() {
	loaiCPU = "corei5";
	DonGia = 200;
}

Ccorei5::~Ccorei5() {}

void Ccorei5::Nhap() {
	cout << "Ma CPU : ";
	cin >> maCPU;
}

double Ccorei5::getDonGia() {
	return DonGia;
}

string Ccorei5::getLoaiCPU() {
	return loaiCPU;
}