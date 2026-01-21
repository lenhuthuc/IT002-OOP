#include "Ngay.h"
#include <iostream>
using namespace std;

CNgay::CNgay() {}
CNgay::CNgay(int ngay, int thang, int nam) : Ngay(ngay), Thang(thang), Nam(nam) {}
CNgay::~CNgay() {}

istream& operator>>(istream& is, CNgay& ngay) {
	cout << "\nNhap Ngay : ";
	is >> ngay.Ngay;
	cout << "\nNhap Thang : ";
	is >> ngay.Thang;
	cout << "\nNhap Nam : ";
	is >> ngay.Nam;	
	return is;
}

ostream& operator<<(ostream& os, const CNgay ngay) {
	os << ngay.Ngay << "/" << ngay.Thang << "/" << ngay.Nam;
	return os;
}

CNgay& CNgay::operator=(const CNgay& ngay) {
	this->Ngay = ngay.Ngay;
	this->Thang = ngay.Thang;
	this->Nam = ngay.Nam;
	return *this;
}
