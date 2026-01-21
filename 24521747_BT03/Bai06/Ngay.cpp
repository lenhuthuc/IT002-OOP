#include "Ngay.h"
#include <iostream>
using namespace std;

CNgay::CNgay()
{
	ngay = 0;
	thang = 0;
	nam = 0;
}

CNgay::CNgay(int a, int b, int c) {
	ngay = a;
	thang = b;
	nam = c;
}

CNgay::CNgay(const CNgay& n) {
	ngay = n.ngay;
	thang = n.thang;
	nam = n.nam;
}

istream& operator >>(istream& in, CNgay& n) {
	cout << "Nhap ngay: ";
	in >> n.ngay;
	cout << "Nhap thang: ";
	in >> n.thang;
	cout << "Nhap nam: ";
	in >> n.nam;
	return in;
}

ostream& operator <<(ostream& out, CNgay& n) {
	out << "Ngay: " << n.ngay << "/" << n.thang << "/" << n.nam << endl;
	return out;
}

CNgay::~CNgay() {}
