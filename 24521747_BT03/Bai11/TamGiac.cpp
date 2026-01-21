#include "TamGiac.h"
#include "Diem.h"
#include <iostream>
using namespace std;

CTamGiac::CTamGiac() {
	A = CDiem();
	B = CDiem();
	C = CDiem();
}

CTamGiac::CTamGiac(CDiem a, CDiem b, CDiem c) {
	A = a;
	B = b;
	C = c;
}

CTamGiac::~CTamGiac() {}

istream& operator >> (istream& is, CTamGiac& t) {
	cout << "Nhap tam giac: " << endl;
	cout << "Nhap diem A: " << endl;
	is >> t.A;
	cout << "Nhap diem B: " << endl;
	is >> t.B;
	cout << "Nhap diem C: " << endl;
	is >> t.C;
	return is;
}

ostream& operator << (ostream& os, CTamGiac t) {
	os << "Diem A: " << t.A << endl;
	os << "Diem B: " << t.B << endl;
	os << "Diem C: " << t.C << endl;
	return os;
}

