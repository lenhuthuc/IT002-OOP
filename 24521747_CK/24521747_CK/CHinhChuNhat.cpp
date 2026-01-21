#include "CHinhChuNhat.h"

CHinhChuNhat::CHinhChuNhat() {
	O = CDiem();
	R = 0;
	D = 0;
}

CHinhChuNhat::CHinhChuNhat(const CDiem& O, double R, double D) {
	this->O = CDiem(O.getX(),O.getY());
	this->R = R;
	this->D = D;
}

CHinhChuNhat::~CHinhChuNhat() {}

void CHinhChuNhat::Nhap() {
	cout << "\nNhap toa do trong tam O: ";
	cin >> O;
	cout << "\nNhap chieu dai R: ";
	cin >> R;
	cout << "\nNhap chieu rong D: ";
	cin >> D;
}

void CHinhChuNhat::Xuat() const {
	cout << "\nHinh chu nhat co trong tam O: " << O << ", chieu dai R: " << R << ", chieu rong D: " << D << endl;
}

double CHinhChuNhat::DienTich() const {
	return R * D;
}

double CHinhChuNhat::ChuVi() const {
	return 2 * (R + D);
}

double CHinhChuNhat::getR() const {
	return R;
}

double CHinhChuNhat::getD() const {
	return D;
}

